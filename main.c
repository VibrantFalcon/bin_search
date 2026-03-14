#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

void swap(int* a, int* b);
int bin_search(int a, int* arr, int l, int r); 

int main() {
    int a[50] = { 0 };
    int b[50] = { 0 };
    
    srand(time(0));
    
    for(int i = 0; i < 50; i++) {
        a[i] = rand() % 100 + 1;
        b[i] = rand() % 100 + 1;
    }
    
    for(int i = 0; i < 49; i++) {
        for(int j = 0; j < 49 - i; j++) {
            if(a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
            }
        }
    }
    
    for(int i = 0; i < 50; i++) printf("%d ", a[i]);
    printf("\n\n");
    for(int i = 0; i < 50; i++) printf("%d ", b[i]);
    printf("\n\n");
    
    for(int i = 0; i < 50; i++) {
        int result = bin_search(b[i], a, 0, 49);
        if(result == -1) {
            continue;
        } else {
            printf("%d ", b[i]);
        }
    }
    
    return 0;
} 

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
} 

int bin_search(int x, int* c, int l, int r) {
    while(l <= r) {
        int mid = l + (r - l) / 2;
        
        if(c[mid] == x) {
            return x;
        }
        else if(c[mid] < x) {
            l = mid + 1;
        }
        else {
            r = mid - 1;
        }
    }
    return -1;
}