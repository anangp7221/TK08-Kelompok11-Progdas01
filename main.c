// main.c
#include <stdio.h>
#include "kalkulator.h"

void tampilkanMenu() {
    printf("\n=== Kalkulator Kelompok ===\n");
    printf("1. Tambah\n2. Kurang\n3. Kali\n4. Bagi\n5. Keluar\n");
    printf("Pilih menu: ");
}

float tambah(float a, float b) {
    return a + b;
}

int main() {
    int pilihan;
    float a, b;
    do {
        tampilkanMenu();
        scanf("%d", &pilihan);
        if (pilihan >= 1 && pilihan <= 4) {
            printf("Masukkan dua angka: ");
            scanf("%f %f", &a, &b);
        }
        // Logika switch case akan dikembangkan di commit berikutnya
    } while (pilihan != 5);
    return 0;
}
