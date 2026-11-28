/*
 * XREFs of sub_140031848 @ 0x140031848
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

LSTATUS sub_140031848()
{
  LSTATUS result; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"CLSID", 0, 0x20019u, &hKey);
  if ( !result )
    return RegCloseKey(hKey);
  return result;
}
