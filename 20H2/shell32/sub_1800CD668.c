/*
 * XREFs of sub_1800CD668 @ 0x1800CD668
 * Callers:
 *     sub_1800CD5C8 @ 0x1800CD5C8 (sub_1800CD5C8.c)
 *     sub_180268478 @ 0x180268478 (sub_180268478.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800CD668(HKEY a1, const WCHAR *a2, int a3)
{
  DWORD v5; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v5 = 40;
  if ( SHQueryValueExW(a1, a2, 0LL, 0LL, pszSrc, &v5) || (unsigned __int16)(pszSrc[0] - 48) > 9u )
    return a3;
  else
    return StrToIntW(pszSrc);
}
