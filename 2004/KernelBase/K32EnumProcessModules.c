/*
 * XREFs of K32EnumProcessModules @ 0x180063390
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x1800633B0 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
