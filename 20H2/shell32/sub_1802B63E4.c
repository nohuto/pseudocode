/*
 * XREFs of sub_1802B63E4 @ 0x1802B63E4
 * Callers:
 *     sub_18009F530 @ 0x18009F530 (sub_18009F530.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1802B63E4(char *lpMem)
{
  *(_QWORD *)lpMem = &off_180598FC8;
  *((_QWORD *)lpMem + 1) = off_180598FA0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
  sub_180006ADC((void **)lpMem + 6);
  sub_1800E2310((__int64 *)lpMem + 5);
  sub_180111ECC(lpMem);
  return lpMem;
}
