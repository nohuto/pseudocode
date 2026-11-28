/*
 * XREFs of sub_180387CF8 @ 0x180387CF8
 * Callers:
 *     sub_180133CD0 @ 0x180133CD0 (sub_180133CD0.c)
 * Callees:
 *     sub_1800FE380 @ 0x1800FE380 (sub_1800FE380.c)
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180387CF8(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805A6570;
  *(_QWORD *)(lpMem + 8) = off_1805A4A48;
  *(_QWORD *)(lpMem + 16) = off_1805A49F8;
  *(_QWORD *)(lpMem + 24) = off_1805A4910;
  *(_QWORD *)(lpMem + 32) = off_1805A6540;
  sub_1800FE380(*(LPVOID *)(lpMem + 80));
  sub_180106D84(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
