/*
 * XREFs of sub_18001A5E0 @ 0x18001A5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001A5E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    v4 = (void *)*((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    GlobalFree(v4);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
