/*
 * XREFs of sub_180109A78 @ 0x180109A78
 * Callers:
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_1800B35E8 @ 0x1800B35E8 (sub_1800B35E8.c)
 * Callees:
 *     sub_18001514C @ 0x18001514C (sub_18001514C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180109A78(LPCWSTR lpSubKey, HKEY *a2)
{
  char v4; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( !*lpSubKey || RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
    return sub_18001514C((__int64)lpSubKey);
  v4 = 1;
  if ( a2 )
    *a2 = hKey;
  else
    RegCloseKey(hKey);
  return v4;
}
