/*
 * XREFs of CompareStringOrdinal @ 0x18011324D
 * Callers:
 *     sub_1805643A4 @ 0x1805643A4 (sub_1805643A4.c)
 *     sub_180564D20 @ 0x180564D20 (sub_180564D20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  return __imp_CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
