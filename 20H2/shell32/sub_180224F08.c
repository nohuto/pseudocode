/*
 * XREFs of sub_180224F08 @ 0x180224F08
 * Callers:
 *     sub_180225340 @ 0x180225340 (sub_180225340.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_180224F08(__int64 *a1)
{
  *a1 = (__int64)off_18058F230;
  a1[1] = (__int64)off_18058F1E8;
  a1[4] = (__int64)off_18058F1B8;
  a1[5] = (__int64)off_18058F0A8;
  sub_1800444F8(a1 + 26);
  sub_1800444F8(a1 + 25);
  sub_18001DEC0(a1 + 94);
  return sub_1800B9F0C(a1);
}
