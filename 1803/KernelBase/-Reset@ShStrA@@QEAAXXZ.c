/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800040E4 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18000BD90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x180061CC0 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800AAE50 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800AB070 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800AB1D0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800AB5C0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800AB720 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800ABCA0 (UrlGetPartA.c)
 *     UrlHashW @ 0x1800ABE70 (UrlHashW.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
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
