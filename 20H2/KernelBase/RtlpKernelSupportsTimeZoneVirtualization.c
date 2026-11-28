/*
 * XREFs of RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3244
 * Callers:
 *     GetSystemGlobalData @ 0x1800B30EC (GetSystemGlobalData.c)
 *     GetSystemTimeAndBias @ 0x1800B3140 (GetSystemTimeAndBias.c)
 * Callees:
 *     GetModuleHandleW @ 0x18002E730 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 */

char RtlpKernelSupportsTimeZoneVirtualization()
{
  int v0; // ecx
  HMODULE ModuleHandleW; // rax

  LOBYTE(v0) = dword_1802B6EF8;
  if ( dword_1802B6EF8 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    v0 = GetProcAddress(ModuleHandleW, "RtlGetSystemTimeAndBias") != 0LL;
    dword_1802B6EF8 = v0;
  }
  return v0;
}
