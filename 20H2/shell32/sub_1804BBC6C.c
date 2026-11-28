/*
 * XREFs of sub_1804BBC6C @ 0x1804BBC6C
 * Callers:
 *     sub_1804BB154 @ 0x1804BB154 (sub_1804BB154.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804BBC6C(LPCWSTR pszValue, _WORD *a2)
{
  unsigned int v4; // ebx
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 520;
  v4 = 0;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapGroups",
         pszValue,
         &v7,
         a2,
         &v6) )
  {
    return (unsigned int)sub_180055790(a2, 260LL, (__int64)pszValue);
  }
  return v4;
}
