#include <stdio.h>
#include <stdlib.h>


/* 
 * Determines if coord is in range between
 * offset (INCLUSIVE) and offset + size (EXCLUSIVE)
 */
int isInRange(int coord, int offset, int size) {
  if (coord>=offset && coord<(offset+size))
    {return 1;}
else
  // if coord is in range, return 1
  // else, return 0
  { return 0;}
}
int max(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

/*
 * Determines if coord is at border of offset or
 * offset + size
 */
int isAtBorder(int coord, int offset, int size) {
  // if coord is equal to offest or offset + size
  // return 1, else return 0
  return 0;
}

void squares(int size1, int x_offset, int y_offset, int size2) {
  //compute the max of size1 and (x_offset + size2).  Call this w
  int w,h;
  w = max(size1, x_offset + size2);
  h = max(size1, y_offset + size2);
  //compute the max of size1 and (y_offset + size2).  Call this h
  int x,y;
  for (y=0;y<h;y++){
    for (x=0;x<w;x++){
  //count from 0 to h. Call the number you count with y

    //count from 0 to w. Call the number you count with x

      //check if  EITHER
      //    ((x is between x_offset  and x_offset +size2) AND 
      //     y is equal to either y_offset OR y_offset + size2 - 1 )
      //  OR
      //    ((y is between y_offset and y_offset + size2) AND
      //     x is equal to either x_offset OR x_offset + size2 -1)
      // if so, print a *

      //if not,
      // check if EITHER
      //    x is less than size1 AND (y is either 0 or size1-1)
      // OR
      //    y is less than size1 AND (x is either 0 or size1-1)
      //if so, print a #

      //else print a space
    //when you finish counting x from 0 to w, 
    //print a newline
            int on_outer = 0;
            int on_inner = 0;
            if (x < size1 && (y == 0 || y == size1 - 1) &&
                x >= 0) {
                on_outer = 1;
            }
            if (y < size1 && (x == 0 || x == size1 - 1) &&
                y >= 0) {
                on_outer = 1;
            }

            /* second (offset) square using '#' */
            if (x >= x_offset && x < x_offset + size2 &&
                (y == y_offset || y == y_offset + size2 - 1)) {
                on_inner = 1;
            }
            if (y >= y_offset && y < y_offset + size2 &&
                (x == x_offset || x == x_offset + size2 - 1)) {
                on_inner = 1;
            }

            if (on_inner)
                printf("*");
            else if (on_outer)
                printf("#");
            else
                printf(" ");
        }
        printf("\n");
 }
}

