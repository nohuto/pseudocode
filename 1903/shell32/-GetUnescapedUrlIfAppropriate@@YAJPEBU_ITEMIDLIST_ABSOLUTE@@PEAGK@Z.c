/*
 * XREFs of ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180358768
 * Callers:
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x18035839C (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180359BC0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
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
