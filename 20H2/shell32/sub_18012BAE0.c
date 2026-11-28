/*
 * XREFs of sub_18012BAE0 @ 0x18012BAE0
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_18012AB04 @ 0x18012AB04 (sub_18012AB04.c)
 *     sub_18012B3EC @ 0x18012B3EC (sub_18012B3EC.c)
 */

unsigned __int8 __fastcall sub_18012BAE0(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012AB04(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012B3EC(a1, v2);
  return v2;
}
