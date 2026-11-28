/*
 * XREFs of sub_1803BFE00 @ 0x1803BFE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803BFE00(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    *((_QWORD *)lpMem + 1) = 0LL;
    CoTaskMemFree(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
