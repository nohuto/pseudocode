/*
 * XREFs of sub_18031F678 @ 0x18031F678
 * Callers:
 *     sub_180132BF0 @ 0x180132BF0 (sub_180132BF0.c)
 *     sub_180321B10 @ 0x180321B10 (sub_180321B10.c)
 * Callees:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180459AE4 @ 0x180459AE4 (sub_180459AE4.c)
 */

LPVOID __fastcall sub_18031F678(LPVOID lpMem, __int64 a2)
{
  char v3; // bl

  *(_QWORD *)lpMem = off_1805BBCA8;
  v3 = a2;
  *((_QWORD *)lpMem + 1) = off_1805BBCE0;
  *((_QWORD *)lpMem + 10) = off_1805BBD10;
  sub_1800B06B0(*((volatile signed __int32 **)lpMem + 12), a2);
  sub_180459AE4(lpMem);
  if ( (v3 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
