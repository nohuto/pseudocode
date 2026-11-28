/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x18006B018
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B1A0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18006ACE0 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006AF7C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C7DC0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C7FE0 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800C8140 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800C8540 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C86A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C8C30 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180026C50 (LocalFree.c)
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
