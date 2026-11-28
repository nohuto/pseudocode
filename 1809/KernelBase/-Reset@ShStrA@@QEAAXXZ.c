/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180004988
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800048EC (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FC10 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18006AD80 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C1880 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C1AA0 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800C1C00 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800C1FF0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C2150 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C26F0 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
