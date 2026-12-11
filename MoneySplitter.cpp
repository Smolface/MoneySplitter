#include <iostream>
using namespace std;
int main(){
	float amount;
	cout<<"Input Amount of Currency (ex: 460.60): ";
	cin>>amount;
	int arr[101];
	string arr2[101];
	int index=0, totalweight=0, maxindex;
	while (true){
		char choice;
		cout<<"Enter Weighted Condition "<<index+1<<" Integer Value: ";
		cin>>arr[index];
		totalweight+=arr[index];
		cout<<"Name Weighted Condition "<<index+1<<" Entry: ";
		cin.ignore();
		getline(cin, arr2[index]);
		cout<<"Add Another Weight? N to exit, anything else to continue: ";
		cin>>choice;
		if ((choice=='n')||(choice=='N')){
			maxindex=index;
			break;
		}
		if (index==99){
			cout<<"You ran out of Weighted slots, the Maximum Slots is 100! Proceeding to calculation."<<endl;
		}
		index++;
	}
	for (int i=0; i<=maxindex; i++){
		cout<<i+1<<". "<<arr2[i]<<": $"<<(amount*1.00)*((arr[i]*1.00)/totalweight)<<endl;
	}
}
