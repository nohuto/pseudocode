/*
 * XREFs of RegOpenKeyExA @ 0x180034230
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x180034030 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, ulOptions, samDesired, phkResult, 0LL);
}
