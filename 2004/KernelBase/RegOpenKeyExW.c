/*
 * XREFs of RegOpenKeyExW @ 0x18002E9E0
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
