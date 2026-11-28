/*
 * XREFs of sub_180501FA8 @ 0x180501FA8
 * Callers:
 *     sub_180501FE0 @ 0x180501FE0 (sub_180501FE0.c)
 *     sub_180505DA0 @ 0x180505DA0 (sub_180505DA0.c)
 *     sub_18051E1B8 @ 0x18051E1B8 (sub_18051E1B8.c)
 *     sub_18051E2D0 @ 0x18051E2D0 (sub_18051E2D0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180501FA8(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
