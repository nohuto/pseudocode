/*
 * XREFs of sub_180126458 @ 0x180126458
 * Callers:
 *     sub_180125FD4 @ 0x180125FD4 (sub_180125FD4.c)
 * Callees:
 *     sub_180125DE4 @ 0x180125DE4 (sub_180125DE4.c)
 *     sub_1801262CC @ 0x1801262CC (sub_1801262CC.c)
 */

unsigned __int8 __fastcall sub_180126458(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_180125DE4(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_1801262CC(a1, v2);
  return v2;
}
