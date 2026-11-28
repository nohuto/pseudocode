/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0
 * Callers:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000B9E0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x18000E060 (UrlIsW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18000E96C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18000DC90 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E2F0 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E528 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18000E68C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E6F4 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x18000E7C8 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180047190 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        const unsigned __int16 *a3,
        struct ShStrW *a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  struct _UrlParts *v6; // rbp
  unsigned int v9; // edi
  _WORD *v10; // rax
  __int64 result; // rax
  const WCHAR *SchemeW; // rax
  unsigned int *v13; // r8
  unsigned int nChar[2]; // [rsp+30h] [rbp-48h] BYREF
  struct ShStrW *v15; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-38h] BYREF

  v6 = a5;
  *(_QWORD *)nChar = a1;
  v16 = a1;
  v9 = 1;
  v15 = a4;
  memset_0(a2, 0, 0x50uLL);
  v10 = *(_WORD **)nChar;
  if ( !**(_WORD **)nChar )
  {
    *(_DWORD *)a2 = 1024;
    if ( !*v10 && !a3 )
      return v9;
  }
  BreakScheme(&v16, a2);
  BreakFragment((const unsigned __int16 *const *)&v16, a2);
  BreakQuery(&v16, a2);
  if ( !a3
    || *((_QWORD *)a2 + 1)
    && ((SchemeW = FindSchemeW(a3, nChar, 0)) == 0LL
     || *((_DWORD *)a2 + 4) != (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, nChar[0], v13)) )
  {
    v6 = a2;
LABEL_4:
    BreakServer(&v16, a2, *(_DWORD *)v6 & 8);
    BreakPath(&v16, a2);
    return v9;
  }
  result = CopyUrlForParse(a3, v15, a6);
  v9 = result;
  if ( (int)result >= 0 )
  {
    BreakUrls(*((unsigned __int16 **)v15 + 17), a5, 0LL, 0LL, 0LL, 0);
    goto LABEL_4;
  }
  return result;
}
