/*
 * XREFs of RegDeleteKeyExW @ 0x180056D20
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x180056D40 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
