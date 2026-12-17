#include <stdio.h>

int main() {
	int happy = 0;
	int keepgoing = 0;

	do {
		printf("On a scale from 1 to 10, how are you feeling (higher is better)? ");
		scanf("%i", &happy);
		if (happy < 3) {
			printf("Not so good\n");
		}
		else if (happy < 5) {
			printf("Pretty good\n");
		}
		else {
			printf("Very good thank you!\n");
		}

		getchar();

		char c;
		do {
			printf("Wanna try again (y/n): ");
			c = getchar ();
			switch (c) {
				case 'n': keepgoing = 0; break;
				case 'y': keepgoing = 1; break;
			}
		} while (c != 'n' && c != 'y');
	} while (keepgoing == 1);
	printf ("Thanks\n");
}
