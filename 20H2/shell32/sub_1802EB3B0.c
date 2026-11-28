/*
 * XREFs of sub_1802EB3B0 @ 0x1802EB3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802EB510 @ 0x1802EB510 (sub_1802EB510.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EB3B0(__int64 a1, const WCHAR *a2, unsigned int a3, unsigned int a4, int a5)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147467259;
  if ( a2 )
  {
    ppv = 0LL;
    v8 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, &ppv);
    if ( v8 >= 0 )
      v8 = sub_1802EB510(a1, ppv, a3, a4, a5);
    sub_180005630((__int64 *)&ppv);
  }
  return (unsigned int)v8;
}
