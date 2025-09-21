#include <iostream>
#include <array>
#include <iomanip>

using namespace std;

const int len = 10;

int calculate_total(const array<int, len> scores);

int main(){
	array<int, len> scores;

	cout << "\nThe Test Scores Program\n";
	cout << "Enter 10 scores or -1 to exit";
	int score_count;
	
	while(score_count < len){
		int score = 0;
		cout << "\n Enter Score: " +  (score_count + 1) <<" :";
		cin >> score;
		if (score == -1)
		{
			break;
		}

		scores[score_count] = score;
		score_count++;

	}
	int total = calculate_total(scores);
	cout << "\nScore Count: " << score_count;
	cout << "\nScore Total: " <<  total << endl;

}

int calculate_total(const array<int, len> scores){
	int total = 0;
	for (int score : scores){
		total += score;
	}
	return total;
}
