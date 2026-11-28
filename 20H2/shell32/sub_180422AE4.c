/*
 * XREFs of sub_180422AE4 @ 0x180422AE4
 * Callers:
 *     sub_180422B40 @ 0x180422B40 (sub_180422B40.c)
 *     sub_180422B80 @ 0x180422B80 (sub_180422B80.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180422AE4(DirectUI::Element *a1)
{
  *(_QWORD *)a1 = &off_1805C6CA0;
  *((_QWORD *)a1 + 25) = off_1805C66D8;
  *((_QWORD *)a1 + 26) = off_1805C66B0;
  *((_QWORD *)a1 + 28) = off_1805C6678;
  *((_QWORD *)a1 + 29) = off_1805C6A58;
  *((_QWORD *)a1 + 30) = off_1805C6878;
  sub_1800E8CF4(a1);
}
