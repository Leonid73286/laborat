#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "config.h"
#include "func.h"
#include "func.c"
//Главная функция     
int main(int argc, char *argv[])
{
 if(argc==2 && strcmp(argv[1],"--help")== 0)
   {
     PrintHelp();
     return CSVSTAT_EXIT_OK;
   }
 //
 if(argc==3 && strcmp(argv[1],"schema")== 0 )
   {
     ParsingSchema(argv[2]);
     return CSVSTAT_EXIT_OK;
   }
 //
 if(argc==3 && strcmp(argv[1],"stats")== 0)
   {
     ParsingStats(argv[2]);
     
     return CSVSTAT_EXIT_OK;
   }
 else
   {
    return CSVSTAT_EXIT_BAD_CLI;
   }

}
