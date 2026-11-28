/*
 * XREFs of K32EnumProcessModules @ 0x180060FA0
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x180060FC0 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
