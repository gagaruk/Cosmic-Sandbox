#include <iostream>
#include <Math.h>

// Spatial indexing
struct area_t
{
    double coordinates[3]; // xyz
    double force_field[3]; // as a vector
};
struct sector
{
    static const int area_range = 100;
    double coordinates[14];
    area_t areas[area_range];
};

// Entitiy Management
struct node
{
    double relative_coordinates[3];
    double mass;
    double velocity[3];
    double acceleration[3];
    int temp;
    int color[4];
};

struct field
{
    double radius;
    double strength;
    double decay_factor;
    bool oscilating;
    double oscilation_range; // strength is the midddle value
    double direction;
    int color[4];
};

// Math+Physics engine
void update_simulation();

// Rendering engine
void render();

// User interraction
void get_input(); // not sure? how much interraction??

int main()
{
}