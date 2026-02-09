#include <stdio.h>

int main() {
    int n, i;
    do {

    printf ("saisir un entier positif : ");
    scanf("%d", &n);
    if (n<=0) {
        puts ("erreur: la valeur saisi n est pas positive");
        }

    }
    while (n<=0);
    for (i=1; i<=n; i++) {
        if (i%2==0) {
             printf ("%d\n",i);
        }
    }
    return 0 ;

}
