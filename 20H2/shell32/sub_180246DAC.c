/*
 * XREFs of sub_180246DAC @ 0x180246DAC
 * Callers:
 *     sub_18024EAB0 @ 0x18024EAB0 (sub_18024EAB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180510B10 @ 0x180510B10 (sub_180510B10.c)
 */

__int64 __fastcall sub_180246DAC(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR v9[264]; // [rsp+250h] [rbp-228h] BYREF

  *(_QWORD *)(a1 + 72) = a2;
  LoadStringW(hInstance, 0x5B39u, Buffer, 260);
  LoadStringW(hInstance, 0x5B3Au, v9, 260);
  return sub_180510B10(a1, 5LL, a4, Buffer, Buffer, v9, a3);
}
