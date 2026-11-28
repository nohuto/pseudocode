/*
 * XREFs of sub_18039D99C @ 0x18039D99C
 * Callers:
 *     sub_18039F830 @ 0x18039F830 (sub_18039F830.c)
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 */

_QWORD *__fastcall sub_18039D99C(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_1801080DC(a1);
  v1[2] = off_1805A96C8;
  *v1 = &off_1805A9718;
  v1[3] = off_1805A96A0;
  v1[4] = off_1805A9678;
  v1[14] = off_1805A9620;
  v1[15] = off_1805A9600;
  v1[16] = 0LL;
  v1[17] = 0LL;
  v1[18] = 0LL;
  return v1;
}
