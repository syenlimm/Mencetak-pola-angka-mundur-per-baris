#include <stdio.h>

int main() {
    int n;
    
    printf("Masukkan tinggi pola: ");
    scanf("%d", &n);
    
    if (n < 1 || n > 20) {
        printf("Nilai terlalu besar atau tidak valid.\n");
        return 1;
    }
    
    printf("\n");
    
    for (int i = n; i >= 1; i--) {
        for (int j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }
    
    return 0;
}