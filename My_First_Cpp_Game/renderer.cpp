void render_background() {
    unsigned int* pixel = (unsigned int*)render_state.memory;
    for (int y = 0; y < render_state.height; y++) {
        for (int x = 0; x < render_state.width; x++) {
            *pixel++ = 0xFFFFA500;
        }
    }
}

void clear_screen(unsigned int colour) {
    unsigned int* pixel = (unsigned int*)render_state.memory;
    for (int y = 0; y < render_state.height; y++) {
        for (int x = 0; x < render_state.width; x++) {
            *pixel++ = colour;
        }
    }
}

void draw_rect(int x0, int y0, int x1, int y1, unsigned int colour) {

}