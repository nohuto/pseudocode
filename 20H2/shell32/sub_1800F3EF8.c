/*
 * XREFs of sub_1800F3EF8 @ 0x1800F3EF8
 * Callers:
 *     sub_1800F42F4 @ 0x1800F42F4 (sub_1800F42F4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1800F3EF8(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_18059F2E0;
  *((_QWORD *)a1 + 25) = off_18059F2C8;
  *((_QWORD *)a1 + 26) = off_18059F2A0;
  *((_QWORD *)a1 + 28) = off_18059F268;
  *((_QWORD *)a1 + 29) = off_18059F238;
  return a1;
}
