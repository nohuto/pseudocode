/*
 * XREFs of sub_1800D33C4 @ 0x1800D33C4
 * Callers:
 *     sub_1800D32E4 @ 0x1800D32E4 (sub_1800D32E4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800D33C4(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059F0D0;
  *((_QWORD *)a1 + 25) = off_18059F0B8;
  *((_QWORD *)a1 + 26) = off_18059F090;
  *((_QWORD *)a1 + 28) = off_18059F058;
  *((_QWORD *)a1 + 29) = off_18059F020;
  *((_QWORD *)a1 + 30) = 0LL;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  *((_QWORD *)a1 + 40) = 0LL;
  *((_QWORD *)a1 + 41) = 0LL;
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = 0LL;
  *((_QWORD *)a1 + 44) = 0LL;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  return a1;
}
