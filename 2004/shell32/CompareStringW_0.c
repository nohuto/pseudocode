/*
 * XREFs of CompareStringW_0 @ 0x180113244
 * Callers:
 *     ?IsIconFile@@YA_NPEBG@Z @ 0x1805649A4 (-IsIconFile@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringW_0(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  return CompareStringW(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
