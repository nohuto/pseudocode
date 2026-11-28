/*
 * XREFs of sub_18001F7D0 @ 0x18001F7D0
 * Callers:
 *     sub_18001F74C @ 0x18001F74C (sub_18001F74C.c)
 *     sub_18023E4D8 @ 0x18023E4D8 (sub_18023E4D8.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_18001F7D0(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_180069C30(24LL);
  *a1 = v2;
  return v2 != 0;
}
