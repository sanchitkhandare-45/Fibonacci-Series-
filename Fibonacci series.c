// NAME:Sanchit Shrikrushna Khandare 
//PRN:2503033111378UD014
//TITLE: FIBONACCI SERIES




#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next, i;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}