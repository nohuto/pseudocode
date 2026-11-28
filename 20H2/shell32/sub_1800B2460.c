/*
 * XREFs of sub_1800B2460 @ 0x1800B2460
 * Callers:
 *     sub_18012F0F0 @ 0x18012F0F0 (sub_18012F0F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18020DA0C @ 0x18020DA0C (sub_18020DA0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B2460(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058F9C8;
    *((_QWORD *)lpMem + 1) = off_18058F9A8;
    sub_18020DA0C(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
