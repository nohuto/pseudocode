/*
 * XREFs of sub_1802D2580 @ 0x1802D2580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802D29FC @ 0x1802D29FC (sub_1802D29FC.c)
 *     sub_1802D2B44 @ 0x1802D2B44 (sub_1802D2B44.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 */

__int64 __fastcall sub_1802D2580(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v3; // bl
  __int64 result; // rax
  char v6; // cl
  char v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+21h] [rbp-17h] BYREF
  _BYTE v9[6]; // [rsp+22h] [rbp-16h] BYREF

  *a3 = 0;
  v3 = 0;
  v8 = 0;
  v7 = 0;
  v9[0] = 0;
  result = sub_1802D29FC(v9);
  if ( (int)result >= 0 )
  {
    if ( v9[0] )
      result = sub_1802D2B44(L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert", &v8);
    if ( (int)result >= 0 )
    {
      v6 = v8;
      if ( v8 )
      {
        result = sub_1802D8754(&v7);
        v6 = v8;
        v3 = v7;
      }
      if ( (int)result >= 0 && v6 && !v3 )
        *a3 = 1;
    }
  }
  return result;
}
