/*
 * XREFs of sub_180246E84 @ 0x180246E84
 * Callers:
 *     sub_18024EBAC @ 0x18024EBAC (sub_18024EBAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 */

__int64 __fastcall sub_180246E84(__int64 a1, _OWORD *a2, UINT a3, UINT a4, unsigned int a5, __int64 a6)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+250h] [rbp-238h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  LoadStringW(hInstance, a3, Buffer, 260);
  LoadStringW(hInstance, a4, v10, 260);
  return sub_180510B10(a1, a5, 0LL, Buffer, Buffer, v10, a6);
}
