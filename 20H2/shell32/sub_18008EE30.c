/*
 * XREFs of sub_18008EE30 @ 0x18008EE30
 * Callers:
 *     sub_18008ED84 @ 0x18008ED84 (sub_18008ED84.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 */

__int64 __fastcall sub_18008EE30(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805913F8;
    v4 = (void *)*((_QWORD *)lpMem + 2);
    if ( v4 )
      sub_18026D980(v4);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
