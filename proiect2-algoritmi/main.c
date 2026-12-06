#include <stdio.h>

int cautareBinara(int vector[], int stanga, int dreapta, int tinta) {
    while (stanga <= dreapta) {
        int mijloc = stanga + (dreapta - stanga) / 2;
        if (vector[mijloc] == tinta) return mijloc;
        if (vector[mijloc] < tinta) stanga = mijloc + 1;
        else dreapta = mijloc - 1;
    }
    return -1;
}

int main() {
    int vector[] = {5, 12, 19, 24, 33, 47, 58, 61, 79, 90};
    int n = sizeof(vector) / sizeof(vector[0]);
    int tinta;

    printf("Introdu numarul cautat: ");
    scanf("%d", &tinta);

    int rezultat = cautareBinara(vector, 0, n - 1, tinta);
    if (rezultat != -1) printf("Gasit la indexul %d.\n", rezultat);
    else printf("Numarul nu exista.\n");

    return 0;
}