/*
 * XREFs of sub_1802ADC68 @ 0x1802ADC68
 * Callers:
 *     sub_1800A1A50 @ 0x1800A1A50 (sub_1800A1A50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802AF690 @ 0x1802AF690 (sub_1802AF690.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall sub_1802ADC68(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805992A0;
  *((_QWORD *)lpMem + 1) = off_180599278;
  LocalFree(*((HLOCAL *)lpMem + 3));
  LocalFree(*((HLOCAL *)lpMem + 5));
  LocalFree(*((HLOCAL *)lpMem + 6));
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 != (void *)-1LL )
    CoTaskMemFree(v2);
  sub_1802AF690(lpMem + 64);
  sub_180111ECC(lpMem);
  return lpMem;
}
