/*
 * XREFs of K32EnumProcessModules @ 0x180064930
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18006494C (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
