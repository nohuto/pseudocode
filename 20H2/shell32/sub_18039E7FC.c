/*
 * XREFs of sub_18039E7FC @ 0x18039E7FC
 * Callers:
 *     sub_18039E03C @ 0x18039E03C (sub_18039E03C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_18039E7FC(__int64 a1, LPWSTR *a2)
{
  int result; // eax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  memset(pszPathOut, 0, 0x208uLL);
  result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(a1 + 40), *(PCWSTR *)(a1 + 56));
  if ( result >= 0 )
    return SHStrDupW(pszPathOut, a2);
  return result;
}
