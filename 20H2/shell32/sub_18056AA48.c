/*
 * XREFs of sub_18056AA48 @ 0x18056AA48
 * Callers:
 *     sub_180569518 @ 0x180569518 (sub_180569518.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18056AAC0 @ 0x18056AAC0 (sub_18056AAC0.c)
 */

__int64 __fastcall sub_18056AA48(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  char v7[32]; // [rsp+30h] [rbp-38h] BYREF

  result = sub_180056860(v7, 16LL, (const char *)L"%s%u", L"Item", a3);
  if ( (int)result >= 0 )
    return sub_18056AAC0(a1, v7, a2);
  return result;
}
