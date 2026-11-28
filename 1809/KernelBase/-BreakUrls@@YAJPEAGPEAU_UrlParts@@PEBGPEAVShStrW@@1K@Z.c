/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032A84
 * Callers:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800303D4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800304C4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032A84 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x180034860 (UrlIsW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800575CC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032A84 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032BB0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180032D0C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x180032D7C (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032DD4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180032EA0 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180034A98 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  struct _UrlParts *v6; // rsi
  unsigned int v10; // edi
  __int64 result; // rax
  unsigned __int16 *v13; // [rsp+30h] [rbp-48h] BYREF

  v6 = a5;
  v13 = a1;
  v10 = 1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *(_DWORD *)a2 = 1024;
    if ( !*a1 && !a3 )
      return v10;
  }
  BreakScheme(&v13, a2);
  BreakFragment((const unsigned __int16 *const *)&v13, a2);
  BreakQuery(&v13, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v6 = a2;
LABEL_4:
    BreakServer(&v13, a2, *(_DWORD *)v6 & 8);
    BreakPath(&v13, a2);
    return v10;
  }
  result = CopyUrlForParse(a3, (struct ShStrW *)a4, a6);
  v10 = result;
  if ( (int)result >= 0 )
  {
    BreakUrls(a4[17], a5, 0LL, 0LL, 0LL, 0);
    goto LABEL_4;
  }
  return result;
}
