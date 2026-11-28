/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x1800033BC
 * Callers:
 *     UrlHashW @ 0x1800014E0 (UrlHashW.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180003320 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800294A0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18006CB20 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C02B0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C04D0 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800C0630 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800C0A20 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C0B80 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1120 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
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
