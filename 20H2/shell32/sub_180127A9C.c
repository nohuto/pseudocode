/*
 * XREFs of sub_180127A9C @ 0x180127A9C
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 * Callees:
 *     sub_1801274FC @ 0x1801274FC (sub_1801274FC.c)
 *     sub_1801278AC @ 0x1801278AC (sub_1801278AC.c)
 */

unsigned __int8 __fastcall sub_180127A9C(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1801274FC(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_1801278AC(a1, v2);
  return v2;
}
