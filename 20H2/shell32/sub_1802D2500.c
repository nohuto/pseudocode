/*
 * XREFs of sub_1802D2500 @ 0x1802D2500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802D29FC @ 0x1802D29FC (sub_1802D29FC.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 */

__int64 __fastcall sub_1802D2500(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v3; // bl
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-17h] BYREF

  *a3 = 0;
  v3 = 0;
  v7[0] = 0;
  v6 = 0;
  result = sub_1802D29FC(v7);
  if ( (int)result >= 0 )
  {
    if ( v7[0] )
    {
      result = sub_1802D8754(&v6);
      v3 = v6;
    }
    if ( (int)result >= 0 )
    {
      if ( v3 )
        *a3 = 1;
    }
  }
  return result;
}
