//Binary search
#include <stdio.h>

int binarySearch(int arr[], int n, int key) {
    int start=0, end=n-1;
    while (start <= end) {
        int mid=(start + end)/2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            start=mid+1;
        else
            end=mid-1;
    }
    return 0;
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = 5;
    int key;
    printf("Enter element to search: ");
    scanf("%d", &key);
    int result = binarySearch(a, n, key);

    if (result)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}
