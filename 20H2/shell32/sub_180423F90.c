/*
 * XREFs of sub_180423F90 @ 0x180423F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180423F90(DirectUI::Element *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)lpMem + 32);
  *((_QWORD *)lpMem + 32) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)lpMem + 31);
  *((_QWORD *)lpMem + 31) = 0LL;
  CoTaskMemFree(v5);
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
