/*
 * XREFs of sub_180295FA0 @ 0x180295FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180295FA0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805B67B0;
  *((_QWORD *)lpMem + 1) = off_1805B6788;
  LocalFree(*((HLOCAL *)lpMem + 3));
  *(_QWORD *)lpMem = off_1805A4880;
  *((_QWORD *)lpMem + 1) = off_1805A4858;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
