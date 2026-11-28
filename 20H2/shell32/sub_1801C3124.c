/*
 * XREFs of sub_1801C3124 @ 0x1801C3124
 * Callers:
 *     sub_1801C2FC0 @ 0x1801C2FC0 (sub_1801C2FC0.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_1801C3124(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *((_QWORD *)a1 + 33) = 0LL;
  *((_QWORD *)a1 + 34) = 0LL;
  *(_QWORD *)a1 = &off_1805B1FC8;
  *((_QWORD *)a1 + 25) = off_1805B1F40;
  *((_QWORD *)a1 + 26) = off_1805B1F18;
  *((_QWORD *)a1 + 28) = off_1805B1F90;
  *((_QWORD *)a1 + 29) = off_1805B1F58;
  *((_QWORD *)a1 + 30) = off_1805B1EF8;
  *((_QWORD *)a1 + 31) = off_1805B1EC8;
  return a1;
}
