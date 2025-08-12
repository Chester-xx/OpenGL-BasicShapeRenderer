// --- PLANS ---
// - D Create a GLFW window
// 
// - Focus: Window main loop control, error handling and basic stage progression
// 
// - Draw a geometric shape
// - Render the shape in 3D
// - Add slider to change viewpoint of shape
// --- END ---

// Includes
#include <iostream>
#include <string>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

// --- Current Understanding And Methodology ---
// 
// Front and Back buffers are used to render the scene
// Front buffer handles data of the current frame
// Back buffer handles data of the next frame
// Continuous rendering is done by swapping the buffers and overwriting the back buffer with the next frame's data
// 
// Vertices identify drawing positions
// Vertex Array Object (VAO) stores the vertex attributes
// Vertex Buffer Object (VBO) stores the vertex data
// 
// Shaders are used to process the vertex data and render it to the screen
// Vertex Shader processes the vertex data and outputs the final position of the vertex
// 
// Fragment Shader processes the pixel data and outputs the final color of the pixel
// OpenGL uses a pipeline to process the vertex data and render it to the screen
// 
// The pipeline consists of several stages:
// 1. Vertex Shader: processes the vertex data and outputs the final position of the vertex
// 2. Tessellation Control Shader: (optional) processes the vertex data and outputs the final position of the vertex
// 3. Tessellation Evaluation Shader: (optional) processes the vertex data and outputs the final position of the vertex
// 4. Geometry Shader: (optional) processes the vertex data and outputs the final position of the vertex
// 5. Fragment Shader: processes the pixel data and outputs the final color of the pixel
// The pipeline is used to process the vertex data and render it to the screen
// 
// Otherwise simpler stages:
// 1. Vertex Shader: positions
// 2. Shape assembly: shape assembly/connection
// 3. Geometry Shader: (optional) creates new vertices on sed shape
// 4. Rasterization: converts to into pixels
// 5. Fragment Shader: colors the pixels
// 
// This stuff is confusing ash, reminder to do more research on this and understand it better before implementation
// 
// --- END ---

// main entry
int main() {

	// Initialize GLFW
	glfwInit();

	// Set GLFW optionsm, params : (version 3 + core profile), no change needed
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE,	GLFW_OPENGL_CORE_PROFILE);

	// Window Dimensions
	constexpr int Width = 800;
	constexpr int height = 600;

	// Window Name
	const char * windowName = "Test";

	// Create a GLFW window, params : (width, height, window name, fullscreen state, share state)
	GLFWwindow* window = glfwCreateWindow(Width, height, windowName, NULL, NULL);
	
	// Check if the window was created successfully
	if (window == NULL) {
		std::cerr << "Failed to create GLFW window" << std::endl;
		glfwTerminate();
		return EXIT_FAILURE;
	}

	// Make the window's context current
	glfwMakeContextCurrent(window);

	// Initialize GLAD
	gladLoadGL();

	glViewport(0, 0, Width, height);

	while (!glfwWindowShouldClose(window)) {
		glfwPollEvents();
	}

	// Destroy window
	glfwDestroyWindow(window);

	// Terminate GLFW
	glfwTerminate();

	// Return success
	return EXIT_SUCCESS;
}