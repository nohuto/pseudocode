/*
 * XREFs of sub_1800F4288 @ 0x1800F4288
 * Callers:
 *     sub_1800F4134 @ 0x1800F4134 (sub_1800F4134.c)
 *     sub_180328BF4 @ 0x180328BF4 (sub_180328BF4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800F4288(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059F6C0;
  *((_QWORD *)a1 + 25) = off_180593338;
  *((_QWORD *)a1 + 26) = off_180593310;
  *((_QWORD *)a1 + 28) = &off_18059F688;
  *((_QWORD *)a1 + 29) = 0LL;
  *((_QWORD *)a1 + 30) = 0LL;
  *((_QWORD *)a1 + 31) = 0LL;
  return a1;
}
