/*
 * XREFs of ??1DISK_INFORMATION@@QAE@XZ @ 0x69B557DD
 * Callers:
 *     ?SHIsVirtualDevice@@YGHPAX@Z @ 0x69B57B74 (-SHIsVirtualDevice@@YGHPAX@Z.c)
 *     ?_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z @ 0x69B954EB (-_DoesVolumeMatchImage@@YGJPBGU_BY_HANDLE_FILE_INFORMATION@@PA_N2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->NumberOfSessions);
}
