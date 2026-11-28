/*
 * XREFs of RegOpenKeyExA @ 0x180030190
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
