/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18000543C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlApplySchemeW @ 0x180006CA0 (UrlApplySchemeW.c)
 *     UrlCanonicalizeW @ 0x18002F160 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18002F330 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     PathCreateFromUrlW @ 0x18002F9A0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x18002FB10 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x1800302C0 (UrlGetPartW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800303D4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800304C4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x180034860 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180034EA0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x180057520 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800575CC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180057798 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x180057810 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800578C0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800581B8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C0AF8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C14C0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C15A4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800C1880 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800C19E0 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800C1AA0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C1CD0 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C1E60 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800C1FF0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C2150 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C26F0 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C2860 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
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
