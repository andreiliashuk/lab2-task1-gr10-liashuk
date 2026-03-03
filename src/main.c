#include <stdio.h>
#include <stdlib.h>
#include "array_utils.h"

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <n> <num1> <num2> ... <num n>\n", argv[0]);
        return 1;
    }
    
    int n = atoi(argv[1]);
    if (n <= 0) {
        printf("Error: array size must be positive\n");
        return 1;
    }
    
    int *arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    
    printf("Original array:\n");
    for (int i = 0; i < n; i++) {
        arr[i] = atoi(argv[i + 2]);
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    sort_by_digit_sum(arr, n);
    
    printf("Array sorted by digit sum:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    free(arr);
    return 0;
}
