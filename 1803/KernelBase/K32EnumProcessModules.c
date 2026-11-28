/*
 * XREFs of K32EnumProcessModules @ 0x180059A00
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x180059A18 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
