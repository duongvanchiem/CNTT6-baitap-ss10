#include <stdio.h>
int main() {
    int arr[] = {5, 12, 7, 9, 12, 20, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;
    printf("Enter an element to search: ");
    scanf("%d", &x);
    printf("Searching for %d in the array...\n", x);
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            printf("Element found at index %d\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Element not found in the array.\n");
    }
    return 0;
}
