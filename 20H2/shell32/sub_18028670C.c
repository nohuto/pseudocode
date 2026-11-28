/*
 * XREFs of sub_18028670C @ 0x18028670C
 * Callers:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022A85C @ 0x18022A85C (sub_18022A85C.c)
 */

_BOOL8 __fastcall sub_18028670C(HKEY a1, const WCHAR *a2)
{
  BOOL v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = sub_18022A85C(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
