#include <iostream>
#include <climits>
#include <cmath>
#include <ctime>
#include <cstdlib>

using namespace std;

int ReadNumber(string message)
{
  int number;

  cout << message << endl;
  cin >> number;

  return number;
}

int ReadNumberInRange(string message, int from, int to)
{
  int number = 0;

  do
  {
    cout << message << endl;
    cin >> number;

  } while (number < from || number > to);

  return number;
}

int ReadPositiveNumber(string message)
{
  return ReadNumberInRange(message, 1, INT_MAX);
}

string ReadText(string message)
{
  string text;

  cout << message << endl;
  getline(cin >> ws, text);

  return text;
}

//====================================================
// Random Functions
//====================================================

void InitializeRandom()
{
  srand(static_cast<unsigned>(time(nullptr)));
}

int RandomNumber(int from, int to)
{
  return rand() % (to - from + 1) + from;
}

//====================================================
// Utility Functions
//====================================================

void Swap(int &a, int &b)
{
  int temp = a;
  a = b;
  b = temp;
}

//====================================================
// Array Functions
//====================================================

void ReadArray(int arr[], int arrLength)
{
  cout << "\nEnter array elements:\n";

  for (int i = 0; i < arrLength; i++)
  {
    cout << "Element [" << i + 1 << "] : ";
    cin >> arr[i];
  }
}

void PrintArray(int arr[], int arrLength)
{
  for (int i = 0; i < arrLength; i++)
    cout << arr[i] << " ";

  cout << '\n';
}

void FillArrayFrom1ToN(int arr[], int arrLength)
{
  for (int i = 0; i < arrLength; i++)
    arr[i] = i + 1;
}

void FillArrayWithRandomNumbers(int arr[], int arrLength, int from, int to)
{
  for (int i = 0; i < arrLength; i++)
    arr[i] = RandomNumber(from, to);
}

void CopyArray(int arrSource[], int arrDestination[], int arrLength)
{
  for (int i = 0; i < arrLength; i++)
    arrDestination[i] = arrSource[i];
}

void ReverseArray(int arr[], int arrLength)
{
  int rightIndex = arrLength - 1;

  for (int leftIndex = 0; leftIndex < arrLength / 2; leftIndex++, rightIndex--)
  {
    Swap(arr[leftIndex], arr[rightIndex]);
  }
}

void ShuffleArray(int arr[], int arrLength)
{
  for (int i = 0; i < arrLength; i++)
  {
    int index1 = RandomNumber(0, arrLength - 1);
    int index2 = RandomNumber(0, arrLength - 1);

    Swap(arr[index1], arr[index2]);
  }
}

//====================================================
// Math Functions
//====================================================

bool IsPrime(int number)
{
  if (number <= 1)
    return false;

  int limit = sqrt(number);

  for (int divisor = 2; divisor <= limit; divisor++)
  {
    if (number % divisor == 0)
      return false;
  }

  return true;
}

bool IsPerfectNumber(int number)
{
  int sum = 0;

  for (int divisor = 1; divisor < number; divisor++)
  {
    if (number % divisor == 0)
      sum += divisor;
  }

  return number == sum;
}
