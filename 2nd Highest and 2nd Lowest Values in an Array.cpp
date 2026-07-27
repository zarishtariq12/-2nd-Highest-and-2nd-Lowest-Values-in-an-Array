#include <iostream>
using namespace std;

int calculate2Low(int arr[], int size)
{
    int smallest = arr[0];
    int secondSmallest = arr[1];

    if (smallest > secondSmallest)
    {
        int temp = smallest;
        smallest = secondSmallest;
        secondSmallest = temp;
    }

    for (int i = 2; i < size; i++)
    {
        if (arr[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if (arr[i] < secondSmallest && arr[i] != smallest)
        {
            secondSmallest = arr[i];
        }
    }

    return secondSmallest;
}

int calculate2High(int arr[], int size)
{
    int largest = arr[0];
    int secondLargest = arr[1];

    if (largest < secondLargest)
    {
        int temp = largest;
        largest = secondLargest;
        secondLargest = temp;
    }

    for (int i = 2; i < size; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    return secondLargest;
}

int main()
{
    int n;
    cin >> n;

    int arr[100];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "2nd Lowest: " << calculate2Low(arr, n) << endl;
    cout << "2nd Highest: " << calculate2High(arr, n);

    return 0;
}
