/*
 * XREFs of sub_18028C2BC @ 0x18028C2BC
 * Callers:
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18028C2BC(LPCWSTR lpSubKey, LPCWSTR lpValue, void *a3)
{
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = 16;
  return RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 8u, 0LL, a3, &v4) == 0;
}
