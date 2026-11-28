/*
 * XREFs of sub_180502300 @ 0x180502300
 * Callers:
 *     sub_180502360 @ 0x180502360 (sub_180502360.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180502114 @ 0x180502114 (sub_180502114.c)
 */

__int64 __fastcall sub_180502300(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1800B14A0((__int64)(lpMem + 16));
    sub_180502114((__int64)(lpMem + 4));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
