#ifndef SORT
#define SORT
#include "stringProcessor.h"
void swap(char** a, char** b)
{
    char* temp = *a; 
    *a = *b;
    *b = temp;
}

char** partition(char** low, char** high) {
    char* pivot = *high;
    char** i = low - 1; 
    for (char** j = low; j <= high - 1; j++) {
        if (strcmp(*j, pivot) < 0) {
            i++; 
            swap(i, j); 
        }
    }
    swap(i + 1, high);
    return i + 1;
}

void quick_sort_recursive(char** low, char** high) {
    if (low < high) {
        char** partitionIndex = partition(low, high);
        quick_sort_recursive(low, partitionIndex - 1);
        quick_sort_recursive(partitionIndex + 1, high);
    }
}

void quick_sort(char** arr, size_t length)
{
    if (length > 0) {
       quick_sort_recursive(arr, arr + length - 1);
   }
}
#endif // !SORT