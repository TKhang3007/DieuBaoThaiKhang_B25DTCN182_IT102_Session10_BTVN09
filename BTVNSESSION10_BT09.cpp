#include <stdio.h>

// Ham Bubble Sort de sap xep gia san pham theo thu tu tang dan
void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int swapped;

    for (i = 0; i < n - 1; i++) {
        swapped = 0;

        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoan doi
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        // Neu khong co hoan doi nao, dung som
        if (swapped == 0) {
            break;
        }
    }
}

// Ham Binary Search de tim gia san pham theo ma san pham (index)
int binarySearch(int arr[], int n, int id) {
    if (id >= 0 && id < n) {
        return arr[id]; // Tra ve gia san pham tai chi so id
    } else {
        return -1; // Ma san pham khong hop le
    }
}

int main() {
    int n, i, id;

    // Nhap so luong san pham
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int prices[n];

    // Nhap gia ban cua tung san pham
    printf("Nhap gia ban cua tung san pham:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    // Nhap ma san pham can tim
    printf("Nhap ma san pham can tim (chi so): ");
    scanf("%d", &id);

    // Tim gia san pham theo ma san pham
    int foundPrice = binarySearch(prices, n, id);
    if (foundPrice != -1) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, foundPrice);
    } else {
        printf("Khong tim thay san pham voi ma ID %d\n", id);
    }

    // Sap xep danh sach gia san pham
    bubbleSort(prices, n);

    // In danh sach gia sau khi sap xep
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");

    return 0;
}