/*
 * XREFs of sub_18038BE2C @ 0x18038BE2C
 * Callers:
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_18038BE2C(ITEMIDLIST *a1, WCHAR *a2, unsigned int a3)
{
  __int64 v4; // rdi
  int v5; // esi
  CHAR pszDst[2096]; // [rsp+30h] [rbp-18A8h] BYREF
  WCHAR pszUrl[2088]; // [rsp+860h] [rbp-1078h] BYREF

  v4 = a3;
  v5 = sub_180049148(a1, 0, pszUrl, 0x824u, 0LL);
  if ( v5 >= 0 )
  {
    if ( UrlIsW(pszUrl, URLIS_URL) )
    {
      SHUnicodeToAnsi(pszUrl, pszDst, 2084);
      UrlUnescapeA(pszDst, 0LL, 0LL, 0x500000u);
      SHAnsiToUnicode(pszDst, a2, v4);
    }
    else
    {
      sub_180055790(a2, v4, (__int64)pszUrl);
    }
  }
  return (unsigned int)v5;
}
