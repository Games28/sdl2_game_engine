#include <iostream>
#include <SDL.h>
#include <SDL_mixer.h>
#include <SDL_image.h>

int main(int argc, char* args[])
{
	if (SDL_Init(SDL_INIT_VIDEO))
	{
		std::cout << "sdl2 init failed" << std::endl;
	}

	
	return 0;
}