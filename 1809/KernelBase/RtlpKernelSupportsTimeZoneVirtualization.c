/*
 * XREFs of RtlpKernelSupportsTimeZoneVirtualization @ 0x180091AC8
 * Callers:
 *     GetSystemGlobalData @ 0x18009196C (GetSystemGlobalData.c)
 *     GetSystemTimeAndBias @ 0x1800919C0 (GetSystemTimeAndBias.c)
 * Callees:
 *     GetProcAddress @ 0x18001FD50 (GetProcAddress.c)
 *     GetModuleHandleW @ 0x180047CB0 (GetModuleHandleW.c)
 */

char RtlpKernelSupportsTimeZoneVirtualization()
{
  int v0; // ecx
  HMODULE ModuleHandleW; // rax

  LOBYTE(v0) = dword_1802660F8;
  if ( dword_1802660F8 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    v0 = GetProcAddress(ModuleHandleW, "RtlGetSystemTimeAndBias") != 0LL;
    dword_1802660F8 = v0;
  }
  return v0;
}
