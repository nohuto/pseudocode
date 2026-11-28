/*
 * XREFs of sub_1803B6B10 @ 0x1803B6B10
 * Callers:
 *     sub_180134930 @ 0x180134930 (sub_180134930.c)
 *     sub_180134940 @ 0x180134940 (sub_180134940.c)
 *     sub_180134950 @ 0x180134950 (sub_180134950.c)
 *     sub_180134960 @ 0x180134960 (sub_180134960.c)
 *     sub_1803B7420 @ 0x1803B7420 (sub_1803B7420.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803B64A8 @ 0x1803B64A8 (sub_1803B64A8.c)
 */

__int64 __fastcall sub_1803B6B10(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_1803B64A8(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
