/*
 * XREFs of sub_180033764 @ 0x180033764
 * Callers:
 *     sub_180033660 @ 0x180033660 (sub_180033660.c)
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180033764(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_180069C30(560LL);
  *a1 = v2;
  return v2 != 0;
}
