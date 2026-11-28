/*
 * XREFs of sub_1804DFE00 @ 0x1804DFE00
 * Callers:
 *     sub_1804C1AB0 @ 0x1804C1AB0 (sub_1804C1AB0.c)
 * Callees:
 *     sub_1800959A4 @ 0x1800959A4 (sub_1800959A4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804DFE00(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805AB938;
    sub_1800959A4((__int64)(lpMem + 6));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
