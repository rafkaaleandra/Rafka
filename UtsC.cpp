#include <stdio.h>

int main() {
char nama[50];
int kkm, uts, uas;
float nilaiAkhir;
    
printf("Masukkan nama siswa: ");
scanf("%[^\n]", nama);

printf("Masukkan nilai KKM: ");
scanf("%d", &kkm);

printf("Masukkan nilai UTS: ");
scanf("%d", &uts);

printf("Masukkan nilai UAS: ");
scanf("%d", &uas);

nilaiAkhir = (0.4 * uts) + (0.6 * uas);
    
printf("\n     HASIL PENILAIAN      \n");
printf("Nama Siswa   : %s\n", nama);
printf("Nilai UTS    : %d\n", uts);
printf("Nilai UAS    : %d\n", uas);
printf("Nilai Akhir  : %.2f\n", nilaiAkhir);

if (nilaiAkhir >= kkm && uts >= 40 && uas >= 40)
printf("Status       : LULUS\n");
else
printf("Status       : GAGAL\n");

return 0;
}