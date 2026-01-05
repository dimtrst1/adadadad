#include <iostream>
using namespace std;

int main()
{
    const int N = 6;
    long long arr[N];
    double sum = 0;
    int minmonth = 1;
    int maxmonth = 1;

    cout << "Print your salary in 6 symbols (6 months): ";

    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }

    cout << "Salaries: ";

    for (int i = 0; i < N; i++)
    {
        cout << arr[i] << ' ';
    }

    for (int i = 0; i < N; i++)
    {
        sum += arr[i];
    }
    
    double average = sum / N;
    cout << "\nAverage is: " << average;

    for (int i = 1; i < N; i++)
    {
        if (arr[i] < arr[minmonth - 1])
        {
            minmonth = i + 1;
        }
        if (arr[i] > arr[maxmonth - 1])
        {
            maxmonth = i + 1;
        }

    }

    cout << "\nMaximum month is: " << maxmonth << "\n";
    cout << "Minimum month is: " << minmonth;



}