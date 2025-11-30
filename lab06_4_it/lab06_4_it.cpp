#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <Windows.h>
using namespace std;


void fillArray(double* a, int n);
void printArray(double* a, int n);

double productOfPositive(double* a, int n);
int indexOfMin(double* a, int n);
double sumBeforeMin(double* a, int n);

void sortSubArray(double* a, int* indices, int count);
void sortEvenOdd(double* a, int n);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "n = ";
    cin >> n;

    double* a = new double[n];

    cout << "Введіть " << n << " елементів:\n";
    fillArray(a, n);

    cout << "\nПочатковий масив:\n";
    printArray(a, n);

    double product = productOfPositive(a, n);
    double sumMin = sumBeforeMin(a, n);

    cout << "\nДобуток додатних = " << product << endl;
    cout << "Сума елементів до мінімального = " << sumMin << endl;

    sortEvenOdd(a, n);

    cout << "\nМодифікований масив:\n";
    printArray(a, n);

    delete[] a;
    return 0;
}

// Заповнення масиву
void fillArray(double* a, int n)
{
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

// Форматний вивід масиву
void printArray(double* a, int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(8) << fixed << setprecision(2) << a[i];
    cout << endl;
}

// Добуток додатних
double productOfPositive(double* a, int n)
{
    double product = 1;
    bool hasPositive = false;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            product *= a[i];
            hasPositive = true;
        }
    }
    return hasPositive ? product : 0;
}

// Індекс мінімального елемента
int indexOfMin(double* a, int n)
{
    int min_i = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[min_i])
            min_i = i;

    return min_i;
}

// Сума елементів до мінімального
double sumBeforeMin(double* a, int n)
{
    int min_i = indexOfMin(a, n);

    double s = 0;
    for (int i = 0; i < min_i; i++)
        s += a[i];

    return s;
}

// Сортування підмасиву
void sortSubArray(double* a, int* indices, int count)
{
    for (int i = 0; i < count - 1; i++)
        for (int j = 0; j < count - i - 1; j++)
            if (a[indices[j]] > a[indices[j + 1]])
                swap(a[indices[j]], a[indices[j + 1]]);
}

// Роздільне сортування парних і непарних
void sortEvenOdd(double* a, int n)
{
    int evenCount = (n + 1) / 2;
    int oddCount = n / 2;

    int* evenIndex = new int[evenCount];
    int* oddIndex = new int[oddCount];

    int e = 0, o = 0;

    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            evenIndex[e++] = i;
        else
            oddIndex[o++] = i;
    }

    sortSubArray(a, evenIndex, evenCount);
    sortSubArray(a, oddIndex, oddCount);

    delete[] evenIndex;
    delete[] oddIndex;
}
