#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int kali(int angka, int i){
    return angka*i;
}
int main() {

    int angka;
    scanf("%i", &angka);
    int i = 1;
    do{
        printf("%i", angka);
        printf (" x ");
        printf("%i", i);
        printf(" = ");
        printf("%i\n", kali(angka,i)); 
        i += 1;
    }while(i<11);
    return 0;
}