import ctypes

hello_world = ctypes.CDLL('./hello_world/x64/Debug/hello_world.dll')
hello_world.hello_from_c()