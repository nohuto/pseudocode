/*
 * XREFs of sub_180032E38 @ 0x180032E38
 * Callers:
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 *     sub_1803B9730 @ 0x1803B9730 (sub_1803B9730.c)
 *     sub_1803B98F0 @ 0x1803B98F0 (sub_1803B98F0.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_180032E38(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800A86B0(5LL);
  *a1 = v2;
  return v2 != 0;
}
