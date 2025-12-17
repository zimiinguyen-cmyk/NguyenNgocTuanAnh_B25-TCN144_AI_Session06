#include <stdio.h>

// Ham kiem tra so nguyen to
int isPrime(int n) {
    // Neu n nho hon hoac bang 1 thi khong la so nguyen to
    if (n <= 1)
        return 0;

    // Chi can kiem tra tu 2 den can bac hai cua n
    for (int i = 2; i * i <= n; i++) {
        // Neu chia het thi khong la so nguyen to
        if (n % i == 0)
            return 0;
    }

    // Neu khong chia het cho so nao thi la so nguyen to
    return 1;
}

int main() {
    int n;

    // Nhap gia tri n
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    // Kiem tra va in ket qua
    if (isPrime(n))
        printf("%d la so nguyen to", n);
    else
        printf("%d khong la so nguyen to", n);

    return 0;
}