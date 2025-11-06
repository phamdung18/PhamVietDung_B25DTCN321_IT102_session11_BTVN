#include <stdio.h>
#include <string.h>

int linearSearch(char arr[][50], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(arr[i], target) == 0) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    char arr[][50] = {"apple", "banana", "cherry", "date", "grape"};
    int size = sizeof(arr) / sizeof(arr[0]);
    char target[50];

    printf("Nhap chuoi can tim: ");
    fgets(target, sizeof(target), stdin);
    target[strcspn(target, "\n")] = '\0'; 

    int result = linearSearch(arr, size, target);
    if (result != -1)
        printf("Chuoi \"%s\" duoc tim thay tai vi tri %d.\n", target, result);
    else
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", target);

    return 0;
}

