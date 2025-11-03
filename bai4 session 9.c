#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int i;
    int sum = 0;
    float avg;
    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }
    avg = (float)sum / n;
    printf("Gia tri trung binh cua cac phan tu la: %.2f\n", avg);

    return 0;
}

