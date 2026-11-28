/*
 * XREFs of RegDeleteKeyExW @ 0x18006BF90
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006C2C0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
