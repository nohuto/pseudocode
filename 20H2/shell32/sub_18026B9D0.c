/*
 * XREFs of sub_18026B9D0 @ 0x18026B9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026A6A4 @ 0x18026A6A4 (sub_18026A6A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026B9D0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A1E08;
    sub_18026A6A4((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
