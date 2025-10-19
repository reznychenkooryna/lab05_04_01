// Лабораторна робота № 5.4 
#include <iostream> 
#include <cmath> 
using namespace std;

double S2(const int K, const int i)
{
	if (i < K)
		return 0;
	else
		return (cos(1. * i)) / (1 + sin(1. * i) * sin(1. * i)) + S2(K, i - 1);
}

int main()
{
	int K;
	cout << "K = "; cin >> K;
	cout << "(rec up --)   S2 = " << S2(K, 15) << endl;
	return 0;
}