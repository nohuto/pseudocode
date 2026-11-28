/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800262F0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029654 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180029744 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x180039480 (UrlIsW.c)
 * Callees:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025678 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180037C50 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180037EA0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180037FC4 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x180038034 (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003808C (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800396C0 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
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
  const unsigned __int16 *FragmentW; // rax
  __int64 result; // rax
  PCWSTR pszStart; // [rsp+30h] [rbp-48h] BYREF

  v6 = a5;
  pszStart = a1;
  v10 = 1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *(_DWORD *)a2 = 1024;
    if ( !*a1 && !a3 )
      return v10;
  }
  BreakScheme((unsigned __int16 **)&pszStart, a2);
  if ( *pszStart && (*(_BYTE *)a2 & 1) == 0 )
  {
    FragmentW = FindFragmentW(pszStart, *((_DWORD *)a2 + 4) == 9);
    if ( FragmentW )
    {
      *FragmentW = 0;
      *((_QWORD *)a2 + 9) = FragmentW + 1;
    }
  }
  BreakQuery((unsigned __int16 **)&pszStart, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v6 = a2;
LABEL_8:
    BreakServer((unsigned __int16 **)&pszStart, a2, *(_DWORD *)v6 & 8);
    BreakPath((unsigned __int16 **)&pszStart, a2);
    return v10;
  }
  result = CopyUrlForParse(a3, a4, a6);
  v10 = result;
  if ( (int)result >= 0 )
  {
    BreakUrls(a4[17], a5, 0LL, 0LL, 0LL, 0);
    goto LABEL_8;
  }
  return result;
}
