/*
 * XREFs of sub_1802A7450 @ 0x1802A7450
 * Callers:
 *     sub_180131700 @ 0x180131700 (sub_180131700.c)
 *     sub_180131710 @ 0x180131710 (sub_180131710.c)
 *     sub_180131720 @ 0x180131720 (sub_180131720.c)
 *     sub_1802A7B20 @ 0x1802A7B20 (sub_1802A7B20.c)
 * Callees:
 *     sub_1800184E0 @ 0x1800184E0 (sub_1800184E0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802A7450(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 12);
  if ( !v2 && lpMem )
  {
    sub_1800184E0(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
