/* fgets() reads in at most one less than size characters from stream and
       stores them into the buffer pointed to by s.  Reading  stops  after  an
       EOF  or a newline.  If a newline is read, it is stored into the buffer.
       A terminating null byte ('\0') is stored after the  last  character  in
       the buffer. */
/* fgets() returns s on success, and NULL on error or when end of file oc‐
   curs while no characters have been read. */
#define BUFFER_SIZE 1000
#define READ 500
#include<stdio.h>
#include<string.h>
#include<errno.h>

int main(int argc, char* argv[]) {
  FILE *file = NULL;
  if((file = fopen("/home/satnam/Desktop/C/fileModes/prog1/bucket.txt","rt")) == NULL)
    {
      printf("file cannot be open\n");
      char* errorInfo = strerror(errno);
      printf("%s\n", errorInfo);
      return 1;
    }
  printf("file successfully opened.\n");
  char* readFile;
  char s[BUFFER_SIZE];
  if(!((readFile = fgets(s, READ, file)) == NULL))
    //typed char s[50] inside function arg. and then declared s above.
  {
     printf("%s\n", readFile);
     printf("%d\n", strlen(readFile));
  }
  else {
    char* errorInfo = strerror(errno);
    printf("%s\n", errorInfo);
    return 2;
  }
  
 
  int fileCloseAck = fclose(file);
  if(!(fileCloseAck == 0))
     printf("stream not closed properly, please check");
  return 0;
}
