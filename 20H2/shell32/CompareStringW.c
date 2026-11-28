/*
 * XREFs of CompareStringW @ 0x180113114
 * Callers:
 *     sub_180565434 @ 0x180565434 (sub_180565434.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  return __imp_CompareStringW(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
