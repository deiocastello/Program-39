#include <stdio.h>

int main() {
    int desimal, biner[32], i = 0, j;
    
    printf("Masukkan bilangan desimal: ");
    scanf("%d", &desimal);
    
    if(desimal == 0) {
        printf("Biner: 0");
        return 0;
    }
    
    while(desimal > 0) {
        biner[i] = desimal % 2;
        desimal = desimal / 2;
        i++;
    }
    
    printf("Biner: ");
    for(j = i - 1; j >= 0; j--) {
        printf("%d", biner[j]);
    }
    
    return 0;
}