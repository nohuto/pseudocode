/*
 * XREFs of sub_1803AAFF0 @ 0x1803AAFF0
 * Callers:
 *     sub_180134490 @ 0x180134490 (sub_180134490.c)
 *     sub_1801344A0 @ 0x1801344A0 (sub_1801344A0.c)
 *     sub_1803AB040 @ 0x1803AB040 (sub_1803AB040.c)
 *     sub_1803AB780 @ 0x1803AB780 (sub_1803AB780.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803AA39C @ 0x1803AA39C (sub_1803AA39C.c)
 */

__int64 __fastcall sub_1803AAFF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1803AA39C((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
