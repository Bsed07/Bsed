#include <iostream>
using namespace std;

class dup_remover{
	public:
	void purge(int num[], int size){
		
		cout << "Reals Numbers!" << endl;
											// 0 1 2 3 4 
			for(int i = 0; i < size; i++){  // 5 4 5 2 1
				bool isdup = false; // !isdup
					for (int j = 0; j < i; j++){
						if (num[i] == num[j]){
							isdup = true;
							break;
						}
					}
					if (!isdup) {
		            cout << num[i] << " "; // 5 4 2 1
			}		
		}
	}

};

int main() {
    dup_remover yes;
    int number[100]; 
    int hm;

    cout << "Enter how many numbers you want to enter: ";
    cin >> hm; //scanf("%d"), hm;

    for (int i = 0; i < hm; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> number[i];
    }

    yes.purge(number, hm);

    return 0;
}
