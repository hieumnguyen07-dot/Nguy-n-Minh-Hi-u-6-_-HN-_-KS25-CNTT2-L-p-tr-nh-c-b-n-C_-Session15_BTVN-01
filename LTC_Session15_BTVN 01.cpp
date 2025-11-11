#include <stdio.h>
#include <stdlib.h>

int hieuHaiSo(int a, int b) {
    return abs(a - b);
}

int tichHaiSo(int a, int b) {
    return a * b;
}

int main() {
    int x, y;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &x, &y);

    printf("Hieu (chenh lech) cua hai so la: %d\n", hieuHaiSo(x, y));
    printf("Tich cua hai so la: %d\n", tichHaiSo(x, y));

    return 0;
}
