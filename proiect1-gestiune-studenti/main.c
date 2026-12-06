#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nume[50];
    int grupa;
    float medie;
} Student;

void salveazaStudenti(Student *lista, int n) {
    FILE *f = fopen("studenti.dat", "wb");
    if (f == NULL) {
        printf("Eroare la deschiderea fisierului.\n");
        return;
    }
    fwrite(&n, sizeof(int), 1, f);
    fwrite(lista, sizeof(Student), n, f);
    fclose(f);
    printf("Datele au fost salvate in fisierul binar studenti.dat.\n");
}

int main() {
    int n;
    printf("Introdu numarul de studenti: ");
    scanf("%d", &n);

    Student *lista = (Student *)malloc(n * sizeof(Student));
    if (lista == NULL) {
        printf("Eroare la alocarea memoriei.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nStudentul %d:\n", i + 1);
        printf("Nume: ");
        scanf(" %[^\n]", lista[i].nume);
        printf("Grupa: ");
        scanf("%d", &lista[i].grupa);
        printf("Medie: ");
        scanf("%f", &lista[i].medie);
    }

    printf("\nLista studentilor introdusi:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s | Grupa: %d | Medie: %.2f\n", i + 1, lista[i].nume, lista[i].grupa, lista[i].medie);
    }

    salveazaStudenti(lista, n);
    free(lista);
    return 0;
}