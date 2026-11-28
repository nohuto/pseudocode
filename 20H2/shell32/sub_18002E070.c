/*
 * XREFs of sub_18002E070 @ 0x18002E070
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 */

__int64 __fastcall sub_18002E070(signed int a1, int a2)
{
  __int64 result; // rax
  signed int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = a2;
    if ( a1 != 259 )
    {
      if ( a1 > 0 )
        a1 = (unsigned __int16)a1 | 0x80070000;
      v3 = a1;
      return sub_18057D47C(&v4, &v3);
    }
  }
  return result;
}
