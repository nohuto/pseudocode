/*
 * XREFs of sub_1804CBFE0 @ 0x1804CBFE0
 * Callers:
 *     sub_1804CDF7C @ 0x1804CDF7C (sub_1804CDF7C.c)
 * Callees:
 *     sub_1804CC19C @ 0x1804CC19C (sub_1804CC19C.c)
 */

_QWORD *__fastcall sub_1804CBFE0(_QWORD *a1, __int64 a2)
{
  sub_1804CC19C();
  a1[37] = a2;
  *a1 = off_1805CD9D8;
  a1[1] = off_1805CDA18;
  a1[2] = off_1805CDA40;
  a1[4] = off_1805CDA68;
  a1[5] = off_1805CDA90;
  a1[8] = off_1805CDAD0;
  a1[22] = &off_1805CDAF0;
  a1[30] = off_1805CDB08;
  a1[31] = off_1805CD5B8;
  a1[32] = off_1805CD5F8;
  a1[33] = off_1805CD630;
  a1[34] = off_1805CD6F0;
  a1[35] = off_1805CD740;
  a1[36] = off_1805CD798;
  return a1;
}
