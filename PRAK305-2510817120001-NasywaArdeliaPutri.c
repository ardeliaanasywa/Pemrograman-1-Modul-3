#include <stdio.h>

int main() {
    int jumlahdetik;
    scanf("%d", &jumlahdetik);

    int hari = jumlahdetik / 86400;
    jumlahdetik = jumlahdetik % 86400;

    int jam = jumlahdetik / 3600;
    jumlahdetik = jumlahdetik % 3600;

    int menit = jumlahdetik / 60;
    int detik = jumlahdetik % 60;

    if (hari > 0)
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, detik);
    else
        printf("%02d:%02d:%02d\n", jam, menit, detik);

    return 0;
}
