#include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr = NULL;
    int n = 0;
    int choice, i, j, temp, pos, x, min, max, found;
    long long sum;
    const int MAX_SIZE = 1000;
    do {
        printf("\n================== MENU ==================\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tim gia tri nho nhat va lon nhat trong mang\n");
        printf("4. In ra tong cua tat ca cac phan tu\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu tang dan (Bubble sort)\n");
        printf("8. Tim kiem phan tu (Linear search)\n");
        printf("9. In ra toan bo so nguyen to trong mang\n");
        printf("10. Sap xep mang theo thu tu tang dan (Selection sort)\n");
        printf("0. Thoat\n");
        printf("==========================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                printf("Nhap so phan tu (toi da %d): ", MAX_SIZE);
                scanf("%d", &temp);
                if (temp < 0 || temp > MAX_SIZE) {
                    printf("So phan tu khong hop le!\n");
                    break;
                }
                n = temp;
                arr = (int*)realloc(arr, n * sizeof(int));
                if (arr == NULL && n > 0) {
                    printf("Loi cap phat bo nho!\n");
                    return 1;
                }
                printf("Nhap %d phan tu:\n", n);
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("Nhap mang thanh cong!\n");
                break;
            }
            case 2: {
                if (n == 0) {
                    printf("Mang chua duoc nhap!\n");
                    break;
                }
                for (i = 0; i < n; i++) {
                    printf("arr[%d]= %d \n ", i, arr[i]);
                }
                printf("\n");
                break;
            }
            case 3: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                min = arr[0]; max = arr[0];
                for (i = 1; i < n; i++) {
                    if (arr[i] < min) min = arr[i];
                    if (arr[i] > max) max = arr[i];
                }
                printf("Gia tri nho nhat: %d\n", min);
                printf("Gia tri lon nhat: %d\n", max);
                break;
            }
            case 4: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                sum = 0;
                for (i = 0; i < n; i++) sum += arr[i];
                printf("Tong cac phan tu: %lld\n", sum);
                break;
            }
            case 5: {
                if (n >= MAX_SIZE) {
                    printf("Mang da day! Khong the them.\n");
                    break;
                }
                printf("Nhap phan tu moi can them: ");
                scanf("%d", &x);
                arr = (int*)realloc(arr, (n + 1) * sizeof(int));
                if (arr == NULL) {
                    printf("Loi cap phat bo nho!\n");
                    return 1;
                }
                arr[n] = x;
                n++;
                printf("Them phan tu thanh cong!\n");
                break;
            }
            case 6: {
                if (n == 0) {
                    printf("Mang rong! Khong the xoa.\n");
                    break;
                }
                printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
                n--;
                arr = (int*)realloc(arr, n * sizeof(int));
                printf("Xoa phan tu thanh cong!\n");
                break;
            }
            case 7: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep mang bang Bubble Sort:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i < n - 1) printf(", ");
                }
                printf("\n");
                break;
            }
            case 8: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        found = 1;
                        break;
                    }
                }
                if (found) printf("Tim thay %d trong mang.\n", x);
                else printf("%d khong ton tai trong mang.\n", x);
                break;
            }
            case 9: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int count = 0;
                printf("Cac so nguyen to trong mang: ");
                for (i = 0; i < n; i++) {
                    int num = arr[i];
                    if (num < 2) continue;
                    int isPrime = 1;
                    for (j = 2; j * j <= num; j++) {
                        if (num % j == 0) {
                            isPrime = 0;
                            break;
                        }
                    }
                    if (isPrime) {
                        printf("%d ", num);
                        count++;
                    }
                }
                if (count == 0) printf("Khong co so nguyen to nao trong mang.\n");
                else printf("\n");
                break;
            }
            case 10: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                for (i = 0; i < n - 1; i++) {
                    int minIdx = i;
                    for (j = i + 1; j < n; j++) {
                        if (arr[j] < arr[minIdx]) minIdx = j;
                    }
                    if (minIdx != i) {
                        temp = arr[i];
                        arr[i] = arr[minIdx];
                        arr[minIdx] = temp;
                    }
                }
                printf("Da sap xep mang bang Selection Sort:\n");
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = %d", i, arr[i]);
                    if (i < n - 1) printf(", ");
                }
                printf("\n");
                break;
            }
            case 0:
                printf("Thoat chuong trinh. Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
                break;
        }
    } while (choice != 0);
    if (arr != NULL) free(arr);
    return 0;
}
