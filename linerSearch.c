#include <stdio.h>
int main() {
    int n, i, search, found = 0;
    // Input the size of array
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr;
    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Input element to search
    printf("Enter the element to search: ");
    scanf("%d", &search);
    // Linear Search
    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            printf("Element %d found at position %d\n", search, i + 1);
            found = 1;
            break;
        }
    }
    if(!found) {
        printf("Element %d not found in the array\n", search);
    }
    return 0;
}