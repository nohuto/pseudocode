/*
 * XREFs of sub_1C0060730 @ 0x1C0060730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0060730(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]

  result = 0LL;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v3, a2, 4u);
    if ( (v3 & 0x20000) != 0 )
      return 4LL;
    else
      return 12LL;
  }
  return result;
}
