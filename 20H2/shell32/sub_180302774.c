/*
 * XREFs of sub_180302774 @ 0x180302774
 * Callers:
 *     sub_180309B70 @ 0x180309B70 (sub_180309B70.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180302774(char *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805BAEA0;
  *((_QWORD *)lpMem + 1) = off_1805BAEE0;
  v2 = (void *)*((_QWORD *)lpMem + 12);
  *((_QWORD *)lpMem + 12) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)lpMem + 11);
  *((_QWORD *)lpMem + 11) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)lpMem + 10);
  *((_QWORD *)lpMem + 10) = 0LL;
  CoTaskMemFree(v4);
  sub_1800E2310((__int64 *)lpMem + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  sub_180111ECC(lpMem);
  return lpMem;
}
