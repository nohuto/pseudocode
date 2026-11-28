/*
 * XREFs of sub_1800B80DC @ 0x1800B80DC
 * Callers:
 *     sub_1800B8040 @ 0x1800B8040 (sub_1800B8040.c)
 *     sub_18057D684 @ 0x18057D684 (sub_18057D684.c)
 *     sub_180582864 @ 0x180582864 (sub_180582864.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800B80DC(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
