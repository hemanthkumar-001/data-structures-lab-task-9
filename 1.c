//Implementation of linear search.
#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;
    }
    return 0; 
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = 5;
    int key;
    printf("Enter element to search: ");
    scanf("%d", &key);
    int result = linearSearch(a, n, key);
    if (result)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}
