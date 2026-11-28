/*
 * XREFs of sub_1800AC78C @ 0x1800AC78C
 * Callers:
 *     sub_1800ABBD0 @ 0x1800ABBD0 (sub_1800ABBD0.c)
 *     sub_1800AC660 @ 0x1800AC660 (sub_1800AC660.c)
 * Callees:
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AC78C(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  result = sub_1800AC7F4(a1, 65LL, 0LL, &v4);
  if ( (int)result >= 0 )
  {
    v3 = v4 & 7;
    if ( (v4 & 1) != 0 )
      result = v3 | 4u;
    else
      result = v3 | 2u;
    *(_DWORD *)(a1 + 340) = result;
  }
  return result;
}
