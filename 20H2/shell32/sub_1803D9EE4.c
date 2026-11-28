/*
 * XREFs of sub_1803D9EE4 @ 0x1803D9EE4
 * Callers:
 *     sub_1803DE670 @ 0x1803DE670 (sub_1803DE670.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DDDC0 @ 0x1803DDDC0 (sub_1803DDDC0.c)
 */

__int64 __fastcall sub_1803D9EE4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xE0uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 3;
  *v5 = stru_1805F4598;
  v5[1] = xmmword_18063AD18;
  v5[2] = xmmword_1805F45A8;
  sub_1803DDDC0(v6, &v9, v5);
  *a2 = 14;
  result = 0LL;
  *a3 = v8;
  return result;
}
