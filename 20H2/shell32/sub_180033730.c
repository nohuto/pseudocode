/*
 * XREFs of sub_180033730 @ 0x180033730
 * Callers:
 *     sub_180033660 @ 0x180033660 (sub_180033660.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180033730(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18058ACE0;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
    {
      sub_1800A75B0(v4);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
