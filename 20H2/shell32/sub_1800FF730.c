/*
 * XREFs of sub_1800FF730 @ 0x1800FF730
 * Callers:
 *     sub_18043D994 @ 0x18043D994 (sub_18043D994.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FF730(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  return (unsigned int)(CompareStringOrdinal(a2, -1, a3, -1, 1) - 2);
}
