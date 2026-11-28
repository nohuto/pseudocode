/*
 * XREFs of RtlpKernelSupportsTimeZoneVirtualization @ 0x1800922D4
 * Callers:
 *     GetSystemGlobalData @ 0x18009217C (GetSystemGlobalData.c)
 *     GetSystemTimeAndBias @ 0x1800921D0 (GetSystemTimeAndBias.c)
 * Callees:
 *     GetModuleHandleW @ 0x180032D20 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x1800406A0 (GetProcAddress.c)
 */

char RtlpKernelSupportsTimeZoneVirtualization()
{
  int v0; // ecx
  HMODULE ModuleHandleW; // rax

  LOBYTE(v0) = dword_18028AEB0;
  if ( dword_18028AEB0 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    v0 = GetProcAddress(ModuleHandleW, "RtlGetSystemTimeAndBias") != 0LL;
    dword_18028AEB0 = v0;
  }
  return v0;
}
