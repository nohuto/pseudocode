/*
 * XREFs of sub_18049C628 @ 0x18049C628
 * Callers:
 *     sub_18049BEF0 @ 0x18049BEF0 (sub_18049BEF0.c)
 * Callees:
 *     sub_18049C6C4 @ 0x18049C6C4 (sub_18049C6C4.c)
 */

_QWORD *__fastcall sub_18049C628(_QWORD *a1)
{
  sub_18049C6C4();
  *a1 = off_1805CC200;
  a1[31] = 0LL;
  a1[32] = 0LL;
  a1[1] = off_1805CC1D8;
  a1[4] = off_1805CC2A0;
  a1[5] = off_1805CC238;
  a1[6] = off_1805CC2E0;
  a1[7] = off_1805CC2C0;
  a1[8] = off_1805CC378;
  a1[9] = off_1805CC330;
  a1[10] = off_1805CC3F0;
  a1[11] = off_1805CC3C8;
  return a1;
}
