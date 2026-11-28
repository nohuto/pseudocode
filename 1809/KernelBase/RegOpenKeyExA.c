/*
 * XREFs of RegOpenKeyExA @ 0x1800262A0
 * Callers:
 *     QueryFeatureOverride @ 0x18008C1AC (QueryFeatureOverride.c)
 * Callees:
 *     RegOpenKeyExInternalA @ 0x180026430 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
