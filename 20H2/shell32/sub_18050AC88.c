/*
 * XREFs of sub_18050AC88 @ 0x18050AC88
 * Callers:
 *     sub_1802AFBCC @ 0x1802AFBCC (sub_1802AFBCC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 */

__int64 __fastcall sub_18050AC88(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        LPCWSTR lpFileName,
        _WORD *a4,
        DWORD nNumberOfBytesToWrite)
{
  if ( a4 )
    *a4 = 0;
  if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) == 2 )
  {
    nNumberOfBytesToWrite = 0;
    sub_18050B5A8(lpString2, (__int64)&nNumberOfBytesToWrite, (__int64)a4, 260);
    LocalFree(0LL);
  }
  return 2147943406LL;
}
