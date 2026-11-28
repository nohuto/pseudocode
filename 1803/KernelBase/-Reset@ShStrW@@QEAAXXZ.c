/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4
 * Callers:
 *     UrlApplySchemeW @ 0x1800050C0 (UrlApplySchemeW.c)
 *     UrlCanonicalizeW @ 0x18000A780 (UrlCanonicalizeW.c)
 *     UrlCreateFromPathW @ 0x18000A8F0 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x18000B930 (PathCreateFromUrlW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000B9E0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18000BCA0 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x18000BF70 (UrlGetPartW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18000C544 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlIsW @ 0x18000E060 (UrlIsW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18000E96C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18000F6EC (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000F790 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000FB00 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x180060B20 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A9DD4 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AA988 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800AAC20 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathCreateFromUrlA @ 0x1800AAE50 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800AAFB0 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800AB070 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800AB2A0 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800AB430 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800AB5C0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800AB720 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800ABCA0 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800ABF20 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
