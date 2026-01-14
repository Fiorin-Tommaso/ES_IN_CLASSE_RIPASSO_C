#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void Es1(int a, int b, int *qzn, int *rst) {
    *qzn = a/b;
    *rst = a%b;
}

void Es2(int secondi, int *ore, int *min, int *sec) {
    *sec = secondi % 60;
    *min = secondi / 60;
    *ore = *min / 60;
}

void Es3(int a, int b, int *pow1, int *pow2) {
    *pow1 = pow(a, b);
    *pow2 = pow(b, a);
}

void Es4(int N) {
    int *arrDin = malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", arrDin[i]);
    }
    for (int i = 0; i < N; i++) {
        printf("%d ", arrDin[i]);
    }
    free(arrDin);
}

void Es5(int *arr, int n) {
    int c = 0;
    int* arrn = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            arrn[c] = arr[i];
            c++;
        }
    }
    free(arr);
    arr = arrn;
    arrn = (int*)realloc(arrn, c * sizeof(int));
}

void Es6() {
    typedef struct{
        char* name;
        char* cognome;
        int eta;
    } Persona;
    Persona pderlls;
    printf("inserisci il nome");
    fgets(pderlls.name, 80, stdin);
    printf("inserisci il cognome");
    fgets(pderlls.cognome, 80, stdin);
    printf("inserisci il eta");
    scanf("%d", &pderlls.eta);
    printf("Nome: %s\n Cognome: %s\n Età: %d", pderlls.name, pderlls.cognome, pderlls.eta);
}

typedef struct {
    int giorno;
    int mese;
    int anno;
}Data;
Data Es7(Data data1, Data data2) { // ANCHE SE ESCE 3000 LA RITENGO PIù RECENTE, e no non ho consiederato i a.c. d.c.

    if (data1.mese > 12 || data2.mese > 12) {
        exit(-1);
    }
    if (data1.giorno > 31 || data2.giorno > 31) {
        exit(-1);
    }
    if (data1.anno > 2026 || data2.anno > 2026) {
        exit(-1);
    }
    if (data1.anno > data2.anno) {
        return data1;
    }
    if (data1.anno < data2.anno) {
        return data2;
    }
    if (data1.anno == data2.anno) {
        if (data1.mese > data2.mese) {
            return data1;
        }
        if (data1.mese < data2.mese) {
            return data2;
        }
        if (data1.mese == data2.mese) {
            if (data1.giorno > data2.giorno) {
                return data1;
            }
            if (data1.giorno < data2.giorno) {
                return data2;
            }
        }
    }
}

int main(void) {
    return 0;
}