/*
 * XREFs of sub_1804F6830 @ 0x1804F6830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

char *__fastcall sub_1804F6830(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805CE690;
  *((_QWORD *)lpMem + 4) = off_1805CE650;
  *((_QWORD *)lpMem + 5) = off_1805CE618;
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  SHWeakReleaseInterface(lpMem + 32, lpMem + 48);
  *(_QWORD *)lpMem = off_18058B2E8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
