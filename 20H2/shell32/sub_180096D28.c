/*
 * XREFs of sub_180096D28 @ 0x180096D28
 * Callers:
 *     sub_180096CFC @ 0x180096CFC (sub_180096CFC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180096D28(char *lpMem)
{
  void *v2; // rcx

  CloseHandle(*((HANDLE *)lpMem + 2));
  v2 = (void *)*((_QWORD *)lpMem + 1);
  if ( v2 )
    UnregisterWait(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 48));
  sub_180111ECC(lpMem);
  return lpMem;
}
