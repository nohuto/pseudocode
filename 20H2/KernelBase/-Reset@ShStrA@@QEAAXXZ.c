/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180071A18
 * Callers:
 *     UrlHashW @ 0x180001410 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800289B0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x1800716E0 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18007197C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E985C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800EA040 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800EA260 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800EA3C0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800EA7C0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800EA920 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800EAEB0 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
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
