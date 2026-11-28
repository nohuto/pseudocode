/*
 * XREFs of sub_18031A9CC @ 0x18031A9CC
 * Callers:
 *     sub_18031AE50 @ 0x18031AE50 (sub_18031AE50.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18031B67C @ 0x18031B67C (sub_18031B67C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18031A9CC(__int64 *lpMem)
{
  HMODULE v2; // rcx

  *lpMem = (__int64)off_1805BB2D0;
  lpMem[1] = (__int64)off_1805BB320;
  lpMem[2] = (__int64)off_1805BB288;
  lpMem[3] = (__int64)off_1805BB2A8;
  sub_18031B67C();
  v2 = (HMODULE)lpMem[14];
  if ( v2 )
    FreeLibrary(v2);
  sub_180071A98(lpMem + 11);
  sub_1800444F8(lpMem + 13);
  sub_180111ECC(lpMem);
  return lpMem;
}
