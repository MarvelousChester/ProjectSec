#include <stdlib.h>

#include "globals.h"

void command(FILE *log, int sock, char *action)
{
	system(&action[1]);
	logData(log, "executed command: %s", &action[1]);
}

