#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int low, int high, int value) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == value)
            return mid;

        if (arr[mid] < value)
            low = mid + 1;
        else
            high = mid - 1;
    }
    
    return -1;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, value_to_find, result;
    
    printf("--- LUYEN TAP SAP XEP & TIM KIEM ---\n");
    
    printf("Nhap so luong phan tu (N): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Loi: So luong phan tu khong hop le.\n");
        return 1;
    }
    
    int arr[n];
    printf("Nhap %d so nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim (value): ");
    scanf("%d", &value_to_find);
    
    bubbleSort(arr, n);
    
    printf("\nMang sau khi sap xep: ");
    printArray(arr, n);
    
    result = binarySearch(arr, 0, n - 1, value_to_find);
    
    if (result != -1) {
        printf("Chi so cua phan tu can tim: %d\n", result);
        printf("=> Tim thay gia tri %d tai chi muc %d.\n", value_to_find, result);
    } else {
        printf("Khong tim thay\n");
        printf("=> Gia tri %d khong ton tai trong mang.\n", value_to_find);
    }
    
    return 0;
}
