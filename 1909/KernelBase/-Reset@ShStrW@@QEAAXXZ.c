/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180029A08
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800039BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlApplySchemeW @ 0x180004CF0 (UrlApplySchemeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236DC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025648 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800264D0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800266A0 (UrlEscapeW.c)
 *     UrlCreateFromPathW @ 0x180028FA0 (UrlCreateFromPathW.c)
 *     PathCreateFromUrlW @ 0x1800291C0 (PathCreateFromUrlW.c)
 *     UrlGetPartW @ 0x180029280 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x1800293A0 (UrlUnescapeW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800295DC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029834 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180029924 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029DF0 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlCanonicalizeW @ 0x18002A6F0 (UrlCanonicalizeW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800394C0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x180039660 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039CC0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BF528 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800BFEF0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800BFFD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800C02B0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800C0410 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800C04D0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C0700 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C0890 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800C0A20 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C0B80 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1120 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C1290 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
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
