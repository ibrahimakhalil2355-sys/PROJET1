
#include <stdio.h>

int main() {
    int n, i;
    printf("Entrez un entier :n ");
    scanf("%d", &n);
    printf("Les 10 entiers suivants sont :\n");
    for (i = 1; i <= 10; i++) {
    printf("%d\n", n + i);
    }
    return 0;
}
