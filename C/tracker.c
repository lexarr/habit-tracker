// Alexandra Arriola - Started June 20, 2025

// Compile: gcc tracker.c -o tracker
// Execute: ./tracker

#include <stdio.h>
#include <stdlib.h>

const int MAX_CHARACTERS_PER_WORD = 25;

int processExistingInfo(void)
{
	char *filename = "existing_info.txt";
    FILE *fp;
    char *buffer;
	int *num;
    
    printf("Checking for existing habit tracking...\n");

    // specified file does not exist
    if ((fp = fopen(filename, "r")) == NULL)
    {
    	printf("Default existing_info.txt does not exist!\n");
    	return 1;
    }
    
    buffer = calloc(MAX_CHARACTERS_PER_WORD + 1, sizeof(char));
    num = calloc(1, sizeof(int));

    // reads file and prints accordingly
    while(fscanf(fp, "%s", buffer) != EOF)
    {
        printf("HABIT: %s\n", buffer);
        fscanf(fp, "%s", buffer);
        printf("TRACKING START DATE: %s\n", buffer);
        fscanf(fp, "%d", num);
        printf("SOME NUMBER: %d\n", *num);
    }

	free(num);
	free(buffer);
    fclose(fp);
    fp = NULL;

    return 0;
}

int main(int argc, char **argv)
{
	printf("Welcome to the C Program Text Based Tracker!\n");
	int existing = processExistingInfo();

	// New user
	if (existing == 1)
	{
		printf("You had no existing habit tracking data!\n");
	}
	else // Existing user
	{
		printf("Welcome back!\n");
	}

	return 0;
}
