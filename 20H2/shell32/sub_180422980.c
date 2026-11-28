/*
 * XREFs of sub_180422980 @ 0x180422980
 * Callers:
 *     sub_180422730 @ 0x180422730 (sub_180422730.c)
 * Callees:
 *     sub_180422910 @ 0x180422910 (sub_180422910.c)
 */

DirectUI::Element *__fastcall sub_180422980(DirectUI::Element *a1)
{
  sub_180422910(a1);
  *(_QWORD *)a1 = &off_1805C68D0;
  *((_QWORD *)a1 + 25) = off_1805C66D8;
  *((_QWORD *)a1 + 26) = off_1805C66B0;
  *((_QWORD *)a1 + 28) = off_1805C6A78;
  *((_QWORD *)a1 + 29) = off_1805C6A58;
  *((_QWORD *)a1 + 30) = off_1805C6878;
  return a1;
}
