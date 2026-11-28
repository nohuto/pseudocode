/*
 * XREFs of sub_1802B13A8 @ 0x1802B13A8
 * Callers:
 *     sub_1801317B0 @ 0x1801317B0 (sub_1801317B0.c)
 *     sub_1802B3A90 @ 0x1802B3A90 (sub_1802B3A90.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1802B13A8(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B76C8;
  *((_QWORD *)lpMem + 1) = off_1805B7698;
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  *((_QWORD *)lpMem + 1) = &off_1805908E0;
  sub_180071A98((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
