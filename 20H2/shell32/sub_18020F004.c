/*
 * XREFs of sub_18020F004 @ 0x18020F004
 * Callers:
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 *     sub_180214B98 @ 0x180214B98 (sub_180214B98.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_18020F004(char *lpMem)
{
  void *v2; // rcx

  if ( *((_QWORD *)lpMem + 11) )
  {
    sub_18021463C();
    v2 = (void *)*((_QWORD *)lpMem + 11);
    if ( v2 )
      CloseHandle(v2);
  }
  sub_180214B98(lpMem);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 8));
  sub_180111ECC(lpMem);
  return lpMem;
}
