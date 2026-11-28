/*
 * XREFs of sub_1804AD020 @ 0x1804AD020
 * Callers:
 *     sub_180138510 @ 0x180138510 (sub_180138510.c)
 *     sub_180138520 @ 0x180138520 (sub_180138520.c)
 *     sub_1804AC87C @ 0x1804AC87C (sub_1804AC87C.c)
 *     sub_1804AE230 @ 0x1804AE230 (sub_1804AE230.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804AC770 @ 0x1804AC770 (sub_1804AC770.c)
 */

__int64 __fastcall sub_1804AD020(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 16);
  if ( !v2 && lpMem )
  {
    sub_1804AC770((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
