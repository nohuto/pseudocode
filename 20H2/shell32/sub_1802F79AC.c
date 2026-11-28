/*
 * XREFs of sub_1802F79AC @ 0x1802F79AC
 * Callers:
 *     sub_180132150 @ 0x180132150 (sub_180132150.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 */

__int64 __fastcall sub_1802F79AC(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B9930;
  *(_QWORD *)(lpMem + 8) = off_1805B7078;
  *(_QWORD *)(lpMem + 16) = off_1805B7028;
  *(_QWORD *)(lpMem + 24) = off_1805B70C8;
  *(_QWORD *)(lpMem + 32) = off_1805B9760;
  sub_1802F95F0(*(_QWORD *)(lpMem + 104));
  SysFreeString(*(BSTR *)(lpMem + 96));
  sub_180106D84(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
