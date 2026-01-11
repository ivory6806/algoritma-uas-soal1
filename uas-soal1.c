#include <stdio.h>

int main() {
    void biodatakelompok(){
        printf("Kelompok 1 \n");
        printf("NIM & Nama: 251110018 Ari Andrean\n");
        printf("NIM & Nama: 251110014 Ivory Alva Dias Kurniawan\n");
        printf("NIM & Nama: 251110010 Adhitiya Agung Kurniawan\n");
        printf("NIM & Nama: 251110072 Rizal Zaelani\n");
    }
    printf("=========================================\n");
    printf("      PROGRAM LAGU ANAK AYAM\n");
    printf("=========================================\n");
    printf("\n");
    biodatakelompok();
    printf("=========================================\n");

    int i;

    printf("Masukkan jumlah anak ayam : "); scanf("%d", &i);

    if(i > 1) {
        printf("Lagu 'Anak Ayam Turun %d'\n\n", i);
        while(i > 1){
            printf("Petok Petok Petok...\n");
            printf("Anak Ayam Berkotek\n");
            printf("Anak ayam turun %d\n", i);
            printf("Mati satu tinggal %d\n\n", i - 1);
            i--;
        }
        printf("Akhirnya induknya ikut mati\n");
        printf("Kasihan sekali aku tak punya ayam\n");
    } else {
        printf("Anak Ayam Harus Lebih Dari Satu Agar Lagunya Berjalan !!\n");
    }
    return 0;
}
