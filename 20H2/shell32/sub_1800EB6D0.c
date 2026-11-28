/*
 * XREFs of sub_1800EB6D0 @ 0x1800EB6D0
 * Callers:
 *     sub_1800EB61C @ 0x1800EB61C (sub_1800EB61C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EB6D0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18059D3F0;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
      CloseHandle(v4);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
