#include <stdio.h>

int main()    
int n = 10;                 
    int A[10];                  

    printf("Ingrese el numero entero positivo:\n");

    // Leer los 8 números
    for (int i = 0; i < n; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &A[i]);
    }

    // Mostrar los elementos
    printf("\nLos elementos del vector son: ");
    for (int i = 0; i < n; i++) {
        printf("%d", A[i]);
        if (i < n - 1) {
            printf(" ");  
        }
    }
    printf("\n");

    return 0;
}