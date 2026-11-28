/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003754 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180023BB4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x180024180 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800247D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     UrlCanonicalizeW @ 0x180036020 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180036184 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlApplySchemeW @ 0x180049CA0 (UrlApplySchemeW.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180049DE4 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004AF84 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004B1F0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x18004B270 (UrlEscapeW.c)
 *     UrlCreateFromPathW @ 0x18004B320 (UrlCreateFromPathW.c)
 *     UrlGetPartW @ 0x18004B3D0 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x18004B650 (UrlUnescapeW.c)
 *     PathCreateFromUrlW @ 0x18004B890 (PathCreateFromUrlW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004B948 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA3C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004BF14 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BFBC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C3CC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7148 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75FC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7B14 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800C7DE0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800C7F40 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800C8000 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C8240 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C83D0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800C8560 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C86C0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C8C50 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C8DC0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180027060 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
