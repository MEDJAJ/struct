#include <stdio.h>

int main() {
    // Partie 1
    // 1️⃣ Somme, différence, produit et quotient
    int a, b;
    printf("Entrer le nombre a : ");
    scanf("%d", &a);
    printf("Entrer le nombre b : ");
    scanf("%d", &b);

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d\n", a / b);
    } else {
        printf("Division par 0 impossible.\n");
    }

    // 2️⃣ Pair ou impair
    int n;
    printf("\nEntrer un nombre n : ");
    scanf("%d", &n);

    if (n % 2 == 0) {
        printf("%d est pair\n", n);
    } else {
        printf("%d est impair\n", n);
    }

    // 3️⃣ Maximum et minimum
    int x, y;
    printf("\nEntrer le nombre x : ");
    scanf("%d", &x);
    printf("Entrer le nombre y : ");
    scanf("%d", &y);

    if (x > y) {
        printf("Le max est %d et le min est %d\n", x, y);
    } else {
        printf("Le max est %d et le min est %d\n", y, x);
    }

    return 0;
}
