/*
 * XREFs of sub_18051EBFC @ 0x18051EBFC
 * Callers:
 *     sub_18009DEE0 @ 0x18009DEE0 (sub_18009DEE0.c)
 * Callees:
 *     sub_18051E780 @ 0x18051E780 (sub_18051E780.c)
 *     sub_18051EAD4 @ 0x18051EAD4 (sub_18051EAD4.c)
 */

unsigned __int8 __fastcall sub_18051EBFC(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  sub_18051E780(a1, &v5);
  v2 = (v5 & 8) != 0;
  sub_18051EAD4(a1, v2, v3);
  return v2;
}
