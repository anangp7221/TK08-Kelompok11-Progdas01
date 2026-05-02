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

float kurang(float a, float b) {
    return a - b;
}

float kali(float a, float b) {
    return a * b;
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
        switch(pilihan) {
        case 1:
            printf("Hasil: %.2f\n", tambah(a, b));
            break;
        case 2:
            // Akan diisi oleh Anggota 2
            printf("Fungsi Kurang segera hadir.\n");
            break;
        case 3:
            // Akan diisi oleh Anggota 2
            printf("Fungsi Kali segera hadir.\n");
            break;
        case 4:
            // Akan diisi oleh Anggota 3
            printf("Fungsi Bagi segera hadir.\n");
            break;
    }
    } while (pilihan != 5);
    return 0;
}
