/*
 * XREFs of sub_18006D170 @ 0x18006D170
 * Callers:
 *     sub_18006D0A0 @ 0x18006D0A0 (sub_18006D0A0.c)
 *     sub_180239FA0 @ 0x180239FA0 (sub_180239FA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006D170(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058F4A8;
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      CloseHandle(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
