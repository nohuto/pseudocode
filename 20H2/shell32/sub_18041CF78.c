/*
 * XREFs of sub_18041CF78 @ 0x18041CF78
 * Callers:
 *     sub_18041AEB0 @ 0x18041AEB0 (sub_18041AEB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18041CF78(__int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 4;
  v4 = SKGetValueW(1LL, 0LL, a3, 0LL, &v8, &v7);
  v5 = v8;
  if ( v4 < 0 )
    return a2;
  return v5;
}
