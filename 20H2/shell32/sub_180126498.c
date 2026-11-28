/*
 * XREFs of sub_180126498 @ 0x180126498
 * Callers:
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 * Callees:
 *     sub_180125EDC @ 0x180125EDC (sub_180125EDC.c)
 *     sub_180126370 @ 0x180126370 (sub_180126370.c)
 */

unsigned __int8 __fastcall sub_180126498(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180125EDC(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_180126370(a1, v2);
  return v2;
}
