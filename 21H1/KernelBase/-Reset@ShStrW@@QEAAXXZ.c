/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003754 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x180023D80 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800243D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     UrlCanonicalizeW @ 0x180035C10 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlApplySchemeW @ 0x1800496F0 (UrlApplySchemeW.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180049834 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AC40 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x18004ACC0 (UrlEscapeW.c)
 *     UrlCreateFromPathW @ 0x18004AD70 (UrlCreateFromPathW.c)
 *     UrlGetPartW @ 0x18004AE20 (UrlGetPartW.c)
 *     UrlUnescapeW @ 0x18004B0A0 (UrlUnescapeW.c)
 *     PathCreateFromUrlW @ 0x18004B2E0 (PathCreateFromUrlW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004B398 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004B48C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004B964 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800C7DC0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800C7F20 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800C7FE0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800C8220 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C83B0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800C8540 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C86A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C8C30 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800C8DA0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180026C50 (LocalFree.c)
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
