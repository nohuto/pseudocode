/*
 * XREFs of sub_180566128 @ 0x180566128
 * Callers:
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180566170 @ 0x180566170 (sub_180566170.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_180566128(_QWORD *a1)
{
  *a1 = &off_1805AC048;
  a1[1] = &off_1805AC020;
  sub_1800444F8(a1 + 2);
  return sub_180071A98(a1 + 3);
}
