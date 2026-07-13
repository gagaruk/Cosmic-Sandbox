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

// Rendering engine --raylib
namespace render
{
    namespace projCons
    {
        double fov = 10;
        int w = 600;
        int h = 600;
    };
    struct screen_obj_t
    {
        int x;
        int y;
    };
    void initialize();
    screen_obj_t translate(double x, double y, double z);
    void rasterize();
}
// User interraction
void get_input(); // not sure? how much interraction??

int main()
{
    double x = 0.1;
    double y = -0.3;
    double z = 100;
    render::screen_obj_t projection;
    projection = render::translate(x, y, z);
    std::cout << "Translated X: " << projection.x << "\t|\tTranslated Y: " << projection.y << std::endl;
}

render::screen_obj_t render::translate(double x_raw, double y_raw, double z)
{
    z = std::abs(z);

    double scale = projCons::fov / (z + projCons::fov);
    double x_proc = x_raw * scale;
    double y_proc = y_raw * scale;

    int x = static_cast<int>((x_proc + 1.0) / 2.0 * render::projCons::w);
    int y = static_cast<int>((y_proc + 1.0) / 2.0 * render::projCons::h);

    return {x, y};
}