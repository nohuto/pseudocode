/*
 * XREFs of ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180357F78
 * Callers:
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180357BAC (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1803593D0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180094FF8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 */

__int64 __fastcall GetUnescapedUrlIfAppropriate(const ITEMIDLIST *a1, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v4; // rdi
  int v5; // esi
  CHAR pszDst[2096]; // [rsp+30h] [rbp-18A8h] BYREF
  WCHAR pszUrl[2088]; // [rsp+860h] [rbp-1078h] BYREF

  v4 = a3;
  v5 = SHGetNameAndFlagsW(a1, 0, pszUrl, 0x824u, 0LL);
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
      StringCchCopyW((char *)a2, v4, (char *)pszUrl);
    }
  }
  return (unsigned int)v5;
}
