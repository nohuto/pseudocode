/*
 * XREFs of sub_1802A3780 @ 0x1802A3780
 * Callers:
 *     sub_1802A3C20 @ 0x1802A3C20 (sub_1802A3C20.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802A3780(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  return CompareStringEx(&pszStart, 1u, a2, -1, a3, -1, 0LL, 0LL, 0LL) == 2;
}
