/*
 * XREFs of sub_1802D29FC @ 0x1802D29FC
 * Callers:
 *     sub_1802D2500 @ 0x1802D2500 (sub_1802D2500.c)
 *     sub_1802D2580 @ 0x1802D2580 (sub_1802D2580.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 */

__int64 __fastcall sub_1802D29FC(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1802D2B44(L"SecureStartupFeature-Enabled-Premium", v3);
  if ( (int)result >= 0 && !v3[0] )
    return sub_1802D2B44(L"SecureStartupFeature-Enabled-DeviceEncryption", a1);
  return result;
}
