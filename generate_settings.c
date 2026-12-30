#include <dwmapi.h>
#include <stdio.h>

int main() {
	const char *path = ".\\bin\\mod\\settings.ini";
	BOOL ok;
	ok = WritePrivateProfileString("Config", "MemoryFixDLLPath", "\"ds2s_memfix.dll\"", path);
	if (!ok) {
		printf("ERROR: Failed to set 'MemoryFixDLLPath' with code = %lu\n", (unsigned long)GetLastError());
		return 1;
	}
	printf("INFO: generated %s\n", path);
	return 0;
}
