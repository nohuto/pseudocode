/*
 * XREFs of sub_180338170 @ 0x180338170
 * Callers:
 *     sub_180337B2C @ 0x180337B2C (sub_180337B2C.c)
 *     sub_18033A3B0 @ 0x18033A3B0 (sub_18033A3B0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180338170(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A9118;
    sub_1800DE7B0((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
