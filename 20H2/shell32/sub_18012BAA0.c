/*
 * XREFs of sub_18012BAA0 @ 0x18012BAA0
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_18012AA0C @ 0x18012AA0C (sub_18012AA0C.c)
 *     sub_18012B344 @ 0x18012B344 (sub_18012B344.c)
 */

unsigned __int8 __fastcall sub_18012BAA0(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012AA0C(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012B344(a1, v2);
  return v2;
}
