/*
 * XREFs of sub_1800FDD60 @ 0x1800FDD60
 * Callers:
 *     sub_1800FDC7C @ 0x1800FDC7C (sub_1800FDC7C.c)
 *     sub_1803B93D0 @ 0x1803B93D0 (sub_1803B93D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FDD60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A2E30;
    v3 = (void *)*((_QWORD *)lpMem + 5);
    if ( v3 )
      LocalFree(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
