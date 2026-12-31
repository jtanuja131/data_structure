#include <iostream>
using namespace std;
int main() 
{
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;
    int max = arr[0];
    int min = arr[0];

    for (int i = 1; i < n; i++) 
    {
        if (arr[i] > max) 
        {
            max = arr[i];
        }
        if (arr[i] < min) 
        {
            min = arr[i];
        }
    }
    cout << "Maximum element: " << max << endl;
    cout << "Minimum element: " << min << endl;
    return 0;
}

