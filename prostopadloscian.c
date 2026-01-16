#include <stdio.h>
#include <math.h> // Biblioteka potrzebna do u¿ycia sta³ej M_PI

// Funkcja obliczaj¹ca objêtoœæ walca
double obliczObjetosc(double r, double h) {
    // Wzór: V = pi * r^2 * h
    return M_PI * r * r * h;
}

int main() {
    double r, h;
    double wynik;

    printf("=== Program obliczajacy objetosc walca ===\n\n");

    // Pobieranie promienia (r)
    printf("Podaj promien podstawy (r): ");
    if (scanf("%lf", &r) != 1) {
        printf("Blad: to nie jest liczba!\n");
        return 1;
    }

    // Pobieranie wysokoœci (h)
    printf("Podaj wysokosc walca (h): ");
    if (scanf("%lf", &h) != 1) {
        printf("Blad: to nie jest liczba!\n");
        return 1;
    }

    // Sprawdzenie poprawnoœci danych (wymiary musz¹ byæ dodatnie)
    if (r <= 0 || h <= 0) {
        printf("\nBlad: Wymiary musza byc wieksze od zera!\n");
    } else {
        wynik = obliczObjetosc(r, h);
        printf("\nObjetosc walca o promieniu %.2lf i wysokosci %.2lf wynosi: %.2lf\n", r, h, wynik);
    }

    return 0;
}
