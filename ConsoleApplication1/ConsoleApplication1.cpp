#include <iostream>
#include <windows.h> 
#include <iomanip>

using namespace std;
const int n = 10; 
int a[n];
int i, j, max_idx, dop;
double sum; 
double average;

int main()
{
   
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введення елементів масиву:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "Введіть a[" << i << "]=";
        cin >> a[i];
    }

    cout << "\n--- Обчислення середнього арифметичного ---" << endl;

    sum = 0.0; 
    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    if (n > 0)
    {
        average = sum / n;
    }
    else
    {
        average = 0.0;
    }
    cout << "Сума елементів: " << sum << endl;
    cout << "Середнє арифметичне: " << fixed << setprecision(2) << average << endl;
    cout << "\n--- Сортування методом екстремальних елементів (вибору) за спаданням ---" << endl;
    for (i = 0; i < n - 1; i++)
    {
        max_idx = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] > a[max_idx])
            {
                max_idx = j;
            }
        }
        if (max_idx != i)
        {
            dop = a[i];
            a[i] = a[max_idx];
            a[max_idx] = dop;
        }
    }
    cout << "\nВпорядкований за спаданням масив:" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = " << a[i] << endl;
    }

    return 0;
}