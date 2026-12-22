#include<iostream>
#include<iomanip>
using namespace std;

int main(){	
	double loan,pay;
	double rate;

	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	int year = 1;
	double total = 0;
	double Newbalance = 0;
	while(true){
		cout << fixed << setprecision(2); 
		cout << setw(13) << left << year; 
		cout << setw(13) << left << loan;
		cout << setw(13) << left << rate*(loan/100);
		total = loan + (rate*(loan/100));
		cout << setw(13) << left << total;
		if(pay >= total){
			cout << setw(13) << left << total;
			Newbalance = 0;
			cout << setw(13) << left << Newbalance;
			cout << "\n";
			break;
		}
		cout << setw(13) << left << pay;
		Newbalance = total - pay;
		cout << setw(13) << left << Newbalance;
		cout << "\n";
		year = year + 1;
		loan = Newbalance;
	}
	return 0;
}
