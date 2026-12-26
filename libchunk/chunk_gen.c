#include "chunk.h"

char*** chunk_place_block(
    char*** chunk, int width, int height, int depth,
    int x, int y, int z, char block) {

    if(x>=0 && y>=0 && z>=0 &&
        x<width && y<height && z<depth)
        {
            chunk[x][y][z]=block;   
        }
    return chunk;
}

char*** chunk_fill_cuboid(
    char*** chunk, int width, int height, int depth,
    int x0, int y0, int z0, int x1, int y1, int z1, char block) {

    int aux;
    //oblig xyz0 sa contina valorile mai mici
    if(x0>x1)
    {
        aux=x1;
        x1=x0;
        x0=aux;
    }
    if(y0>y1)
    {
        aux=y1;
        y1=y0;
        y0=aux;
    }
    if(z0>z1)
    {
        aux=z1;
        z1=z0;
        z0=aux;
    }

    //oblig punctele sa fie in-bounds
    if(x0<0) x0=0;
    if(y0<0) y0=0;
    if(z0<0) z0=0;
    if(x1>=width) x1=width-1;
    if(y1>=height) y1=height-1;
    if(z1>=depth) z1=depth-1;

    for(int i=x0;i<=x1;i++)
        for(int j=y0;j<=y1;j++)
            for(int k=z0;k<=z1;k++)
                chunk[i][j][k]=block;
    
    return chunk;
}

char*** chunk_fill_sphere(
    char*** chunk, int width, int height, int depth,
    int x, int y, int z, double radius, char block) {
    int dx,dy,dz;

    for(int i=0;i<width;i++)
        for(int j=0;j<height;j++)
            for(int k=0;k<depth;k++)
            {
               dx=i-x;
               dy=j-y;
               dz=k-z;
               if(dx*dx+dy*dy+dz*dz<radius*radius)
               {
                   chunk[i][j][k]=block;
               } 
            }
    return chunk;
}
