/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180029828
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800039BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlApplySchemeW @ 0x180004CF0 (UrlApplySchemeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180025678 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800262F0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800264C0 (UrlEscapeW.c)
 *     UrlCreateFromPathW @ 0x180028DC0 (UrlCreateFromPathW.c)
 *     PathCreateFromUrlW @ 0x180028FE0 (PathCreateFromUrlW.c)
 *     UrlGetPartW @ 0x1800290A0 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x1800291C0 (UrlUnescapeW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800293FC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029654 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180029744 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029C10 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029CB8 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlCanonicalizeW @ 0x18002A510 (UrlCanonicalizeW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038C84 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x180039480 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039AE0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BFA48 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BFEF8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C0410 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C04F4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800C07D0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800C0930 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800C09F0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C0C20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C0DB0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800C0F40 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C10A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1640 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C17B0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180036F10 (LocalFree.c)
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
