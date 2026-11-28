/*
 * XREFs of sub_18012C6F0 @ 0x18012C6F0
 * Callers:
 *     sub_1804E6630 @ 0x1804E6630 (sub_1804E6630.c)
 * Callees:
 *     sub_18012C49C @ 0x18012C49C (sub_18012C49C.c)
 *     sub_18012C648 @ 0x18012C648 (sub_18012C648.c)
 */

unsigned __int8 __fastcall sub_18012C6F0(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012C49C(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012C648(a1, v2);
  return v2;
}
