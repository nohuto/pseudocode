/*
 * XREFs of sub_180126418 @ 0x180126418
 * Callers:
 *     sub_180126208 @ 0x180126208 (sub_180126208.c)
 * Callees:
 *     sub_180125CEC @ 0x180125CEC (sub_180125CEC.c)
 *     sub_18012622C @ 0x18012622C (sub_18012622C.c)
 */

unsigned __int8 __fastcall sub_180126418(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_180125CEC(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012622C(a1, v2);
  return v2;
}
