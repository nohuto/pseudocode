/*
 * XREFs of sub_1802A0100 @ 0x1802A0100
 * Callers:
 *     sub_1802A3704 @ 0x1802A3704 (sub_1802A3704.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802A0100(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1800E2310((__int64 *)lpMem + 2);
    sub_180111ECC(lpMem);
  }
  return v2;
}
