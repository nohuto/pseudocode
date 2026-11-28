/*
 * XREFs of sub_1801C8090 @ 0x1801C8090
 * Callers:
 *     sub_1801CBBE0 @ 0x1801CBBE0 (sub_1801CBBE0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1801C8090(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B25C0;
  *((_QWORD *)lpMem + 5) = &off_1805B2580;
  sub_1800D6FC0(*((volatile signed __int32 **)lpMem + 7));
  *(_QWORD *)lpMem = &off_1805A1DC8;
  sub_180071A98((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
