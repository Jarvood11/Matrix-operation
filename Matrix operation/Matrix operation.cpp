// Matrix operation.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <ctime> 
using namespace std;

// Driver code
int main()
{
    int x = 10;
    cout << x << endl;
    srand(int(time(0)));//seed

    int c[5] = { 1,3,56,8,9 };
    for (int i = 0; i < 5; i++)
    {
        cout << c[i] << endl;

    }
    int checks[5][5];
    int f[5][5];


    int m[5][5];

    int t[5][5];

    cout << " first matrix " << std::endl;

    for (int i = 0; i < 5; i++)
    {

        for (int j = 0; j < 5; j++)
        {  


            checks[i][j] = rand() % 10;

            cout << checks[i][j] << " ";

        }

        cout << endl;
    }

    cout << " second matrix " << std::endl;


    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            f[i][j] = rand() % 10;

            cout << f[i][j] << " ";

        }

        cout << endl;


        //cout <<" "<<endl; 

         //  cout << endl; 
        // cout << endl; 
    }
    cout << " third matrix " << std::endl;

    for (int i = 0; i < 5; i++)
    {

        for (int j = 0; j < 5; j++)
        {

            m[i][j] = checks[i][j] + f[i][j];

            cout << (m[i][j]) % 10 << " ";

        }

        cout << endl;
    }


    cout << " 5th matrix " << std::endl;

    for (int i = 0; i < 5; i++)
    {

        for (int j = 0; j < 5; j++)
        {

            t[i][j] = checks[i][j] * f[i][j];

            cout << (t[i][j]) % 10 << " ";

        }

        cout << endl;
    }



}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"
