/*
 * XREFs of sub_180120230 @ 0x180120230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 */

__int64 __fastcall sub_180120230(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
