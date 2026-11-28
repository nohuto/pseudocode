/*
 * XREFs of sub_1804901EC @ 0x1804901EC
 * Callers:
 *     sub_1804941FC @ 0x1804941FC (sub_1804941FC.c)
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 */

__int64 __fastcall sub_1804901EC(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = a2;
  result = sub_18020D80C(a1, (__int64)&v6, 8u, 0LL, v5, a3, 4);
  if ( (_DWORD)result == -2147319765 )
  {
    *a3 = -1;
    return 0LL;
  }
  return result;
}
