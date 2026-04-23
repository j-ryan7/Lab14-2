#include<iostream>
using namespace std;

int charCount(char* ptr, char c);
int repeat(char* ptr);
void reverse(char* ptr);

int main() {
	char userInput[80];
	char userCharacter = ' ';
	int charAppearances = 0;
	int repeatedCharacters = 0;
	cout << "Enter a string: ";
	cin.getline(userInput, 80);
	cout << "Enter a character: ";
	cin.get(userCharacter);
	charAppearances = charCount(userInput, userCharacter);
	repeatedCharacters = repeat(userInput);
	cout << "The character '" << userCharacter << "' appears " << charAppearances << " times in this string" << endl;
	cout << "There are " << repeatedCharacters << " repeated characters in this string." << endl;
	cout << "The string in reverse is "; 
	reverse(userInput);
	return 0;
}

int charCount(char* ptr, char c) {
	int characterAppearances = 0;
	while(*ptr != '\0') {
		if (*ptr == c) {
			characterAppearances++;
		}
		ptr++;
	}
	return characterAppearances;
}
int repeat(char* ptr) {
	int repeatedSegments = 0;
	while (*ptr != '\0') {
		if (*ptr == ' ') {
			ptr++;
			continue;
		}
		if (*(ptr + 1) != '\0' && *ptr == *(ptr + 1)) {
			repeatedSegments++;
			char currentlyRepeating = *ptr;
			while (*ptr == currentlyRepeating) {
				ptr++;
			}
		}
		else {
			ptr++;
		}
	}
	return repeatedSegments;
}
void reverse(char* ptr) {
	char* lastCharacter = ptr;
	while (*lastCharacter != '\0') {
		lastCharacter++;
	}
	lastCharacter--;
	while (lastCharacter >= ptr) {
		cout << *lastCharacter;
		lastCharacter--;
	}
}