/*
 * XREFs of sub_1805293A8 @ 0x1805293A8
 * Callers:
 *     sub_1801396C0 @ 0x1801396C0 (sub_1801396C0.c)
 *     sub_18052A470 @ 0x18052A470 (sub_18052A470.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1805293A8(LPVOID lpMem, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)lpMem = &off_1805CF7F8;
  *((_QWORD *)lpMem + 1) = off_1805CF780;
  *((_QWORD *)lpMem + 2) = off_1805CF758;
  *((_QWORD *)lpMem + 4) = off_1805CF7C0;
  *((_QWORD *)lpMem + 5) = off_1805CF7B0;
  CoTaskMemFree(*((LPVOID *)lpMem + 12));
  v4 = *((_QWORD *)lpMem + 11);
  if ( v4 )
    sub_18052E8F0(v4);
  *((_QWORD *)lpMem + 5) = &off_1805A1DC8;
  sub_180071A98((__int64 *)lpMem + 9);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
