#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a, b; 
    int hasil = 0;
    if (scanf("%i %i", &a, &b) != 2) {
        return 1;
    }
    int i = a;
    do{
        hasil += i;
        i++;
    }while(i <= b);
    printf("%i", hasil);
    return 0;
}