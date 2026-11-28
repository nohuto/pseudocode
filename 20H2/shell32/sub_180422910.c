/*
 * XREFs of sub_180422910 @ 0x180422910
 * Callers:
 *     sub_180422980 @ 0x180422980 (sub_180422980.c)
 *     sub_1804229F0 @ 0x1804229F0 (sub_1804229F0.c)
 *     sub_180422A74 @ 0x180422A74 (sub_180422A74.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

DirectUI::Element *__fastcall sub_180422910(DirectUI::Element *a1)
{
  sub_180099A4C(a1);
  *(_QWORD *)a1 = &off_1805C6CA0;
  *((_QWORD *)a1 + 25) = off_1805C66D8;
  *((_QWORD *)a1 + 26) = off_1805C66B0;
  *((_QWORD *)a1 + 28) = off_1805C6678;
  *((_QWORD *)a1 + 29) = off_1805C6A58;
  *((_QWORD *)a1 + 30) = off_1805C6878;
  return a1;
}
