/*
 * XREFs of sub_180224ED8 @ 0x180224ED8
 * Callers:
 *     sub_18013D478 @ 0x18013D478 (sub_18013D478.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_180224ED8(_QWORD *a1)
{
  *a1 = off_18058F070;
  a1[1] = off_18058F028;
  return sub_1800444F8(a1 + 3);
}
