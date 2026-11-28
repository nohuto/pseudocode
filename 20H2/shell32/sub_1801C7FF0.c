/*
 * XREFs of sub_1801C7FF0 @ 0x1801C7FF0
 * Callers:
 *     sub_1801CBBB0 @ 0x1801CBBB0 (sub_1801CBBB0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1801C7FF0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B2430;
  *((_QWORD *)lpMem + 2) = off_1805B23A8;
  *((_QWORD *)lpMem + 3) = off_1805B2370;
  *((_QWORD *)lpMem + 4) = off_1805B2400;
  *((_QWORD *)lpMem + 5) = off_1805B23C8;
  sub_180069B90(*((LPVOID **)lpMem + 11));
  *(_QWORD *)lpMem = &off_1805908E0;
  sub_180071A98((__int64 *)lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
