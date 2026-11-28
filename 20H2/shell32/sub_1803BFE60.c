/*
 * XREFs of sub_1803BFE60 @ 0x1803BFE60
 * Callers:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803BF8B0 @ 0x1803BF8B0 (sub_1803BF8B0.c)
 */

__int64 __fastcall sub_1803BFE60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1803BF8B0((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
