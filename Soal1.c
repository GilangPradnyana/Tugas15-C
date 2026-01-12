#include <stdio.h>

float hitungLuasBelahKetupat(float diagonal1, float diagonal2) {
    float luas = (diagonal1 * diagonal2) / 2;
    return luas;
}

int main() {
    float d1, d2, hasil;

    printf("=== Program Hitung Luas Belah Ketupat ===\n");
    printf("Masukkan diagonal 1: ");
    scanf("%f", &d1);

    printf("Masukkan diagonal 2: ");
    scanf("%f", &d2);

    hasil = hitungLuasBelahKetupat(d1, d2);

    printf("\nLuas Belah Ketupat: %.2f\n", hasil);

    return 0;
}