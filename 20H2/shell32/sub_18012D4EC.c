/*
 * XREFs of sub_18012D4EC @ 0x18012D4EC
 * Callers:
 *     sub_18057C238 @ 0x18057C238 (sub_18057C238.c)
 * Callees:
 *     sub_18012D298 @ 0x18012D298 (sub_18012D298.c)
 *     sub_18012D444 @ 0x18012D444 (sub_18012D444.c)
 */

unsigned __int8 __fastcall sub_18012D4EC(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012D298(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012D444(a1, v2);
  return v2;
}
