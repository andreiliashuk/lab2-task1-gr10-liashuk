#include "array_utils.h"

int digit_sum(int num) {
    int sum = 0;
    if (num < 0) num = -num;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

void sort_by_digit_sum(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (digit_sum(arr[j]) > digit_sum(arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

