/*
 * XREFs of sub_1802B3AC0 @ 0x1802B3AC0
 * Callers:
 *     sub_1802B2850 @ 0x1802B2850 (sub_1802B2850.c)
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

__int64 __fastcall sub_1802B3AC0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)lpMem + 4);
    if ( v3 )
      sub_1802B3A50(v3);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
