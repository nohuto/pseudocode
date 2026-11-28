/*
 * XREFs of sub_1804043EC @ 0x1804043EC
 * Callers:
 *     sub_180404440 @ 0x180404440 (sub_180404440.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804043EC(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    sub_1800B14A0((__int64)lpMem + 16);
    sub_180026244((__int64 *)lpMem + 1);
    sub_180111ECC(lpMem);
  }
  return v2;
}
