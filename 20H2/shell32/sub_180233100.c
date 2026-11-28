/*
 * XREFs of sub_180233100 @ 0x180233100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180233100(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    if ( v3 )
      DeleteObject(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
