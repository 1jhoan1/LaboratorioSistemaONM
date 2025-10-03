#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;



// 1, calcular l promedio
double promedio(double v[12]) {
    double suma = 0;
    for (int i = 0; i < 12; i++) {
        suma += v[i];
    }
    return suma / 12.0;
}

// aca para el nacional que al final son 36 datos
double promedioNacional(double s[12], double g[12], double n[12]) {
    double suma = 0;
    for (int i = 0; i < 12; i++) {
        suma += s[i] + g[i] + n[i];
    }
    return suma / 36.0;
}

// aca djo para identificar como determinar el mas caliente
int mesMasCaliente(double v[12]) {
    double maximo = v[0];
    int mes = 0;
    for (int i = 1; i < 12; i++) {
        if (v[i] > maximo) {
            maximo = v[i];
            mes = i;
        }
    }
    return mes; // aca le devuelvo la posicion entre 0 a 11
}

// Máximo de un vector
double maximo(double v[12]) {
    double maximo = v[0];
    for (int i = 1; i < 12; i++) {
        if (v[i] > maximo) {
            maximo = v[i];
        }
    }
    return maximo;
}

// por aca entonces hayo el departamento con el mayore promedio
string deptoMayorPromedio(double ps, double pg, double pn) {
    if (ps > pg && ps > pn) {
        return "Santander";
    }
    else if (pg > ps && pg > pn) {
        return "Guajira";
    }
    else {
        return "Nariño";
    }
}

// maximo global de ltoodos los meses
void maximaGlobal(double s[12], double g[12], double n[12]) {
    double maxVal = s[0];
    string depto = "Santander";
    int mes = 0;

    // Santander
    for (int i = 0; i < 12; i++) {
        if (s[i] > maxVal) {
            maxVal = s[i];
            depto = "Santander";
            mes = i;
        }
    }
    // Guajira
    for (int i = 0; i < 12; i++) {
        if (g[i] > maxVal) {
            maxVal = g[i];
            depto = "Guajira";
            mes = i;
        }
    }
    // Nariño
    for (int i = 0; i < 12; i++) {
        if (n[i] > maxVal) {
            maxVal = n[i];
            depto = "Nariño";
            mes = i;
        }
    }

    cout << "Temperatura maxima anual global: " << maxVal
        << " °C en " << depto << " (mes " << mes + 1 << ")" << endl;
}

// aca la desviaciones estanda de la pobnlacion
double desviacion(double v[12]) {
    double prom = promedio(v);
    double suma = 0;
    for (int i = 0; i < 12; i++) {
        suma += pow(v[i] - prom, 2);
    }
    return sqrt(suma / 12.0);
}

// ---------------- MAIN ----------------
int main() {
    // Datos de ejemplo
    double santander[12] = { 22.1, 24.0, 25.3, 26.0, 27.2, 28.4, 28.8, 28.0, 27.0, 25.5, 23.4, 22.0 };
    double guajira[12] = { 29.0, 30.2, 31.1, 32.0, 33.0, 34.0, 34.5, 34.2, 33.1, 31.5, 30.0, 29.2 };
    double narino[12] = { 15.0, 15.5, 16.0, 16.2, 17.0, 17.5, 18.0, 18.1, 17.8, 16.9, 16.0, 15.3 };

    // Promedios anuales
    double ps = promedio(santander);
    double pg = promedio(guajira);
    double pn = promedio(narino);

    cout << fixed << setprecision(2);
    cout << "Promedio anual Santander: " << ps << " °C" << endl;
    cout << "Promedio anual Guajira:   " << pg << " °C" << endl;
    cout << "Promedio anual Nariño:    " << pn << " °C" << endl;

    // Promedio nacional
    double pnac = promedioNacional(santander, guajira, narino);
    cout << "Promedio nacional: " << pnac << " °C" << endl;

    // Mes más caliente
    cout << "Mes mas caliente Santander: mes " << mesMasCaliente(santander) + 1 << endl;
    cout << "Mes mas caliente Guajira:   mes " << mesMasCaliente(guajira) + 1 << endl;
    cout << "Mes mas caliente Nariño:    mes " << mesMasCaliente(narino) + 1 << endl;

    // Promedio de los picos
    double promPicos = (maximo(santander) + maximo(guajira) + maximo(narino)) / 3.0;
    cout << "Promedio de los picos: " << promPicos << " °C" << endl;

    // Deptoio con mayor promedio
    cout << "Departamento con mayor promedio anual: "
        << deptoMayorPromedio(ps, pg, pn) << endl;

    // maxglobAL
    maximaGlobal(santander, guajira, narino);

    // Desviacion estandar
    cout << "Desviacion estandar Santander: " << desviacion(santander) << endl;
    cout << "Desviacion estandar Guajira:   " << desviacion(guajira) << endl;
    cout << "Desviacion estandar Nariño:    " << desviacion(narino) << endl;

    return 0;
}
