/*
 * XREFs of sub_1800F39A0 @ 0x1800F39A0
 * Callers:
 *     sub_1800F38E0 @ 0x1800F38E0 (sub_1800F38E0.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800F39A0(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059E878;
  *((_QWORD *)a1 + 25) = off_180593338;
  *((_QWORD *)a1 + 26) = off_18059E850;
  *((_QWORD *)a1 + 28) = off_18059E820;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  *((_QWORD *)a1 + 33) = 0LL;
  return a1;
}
