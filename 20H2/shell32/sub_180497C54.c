/*
 * XREFs of sub_180497C54 @ 0x180497C54
 * Callers:
 *     sub_180496D40 @ 0x180496D40 (sub_180496D40.c)
 *     sub_180497140 @ 0x180497140 (sub_180497140.c)
 *     sub_180497240 @ 0x180497240 (sub_180497240.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049818C @ 0x18049818C (sub_18049818C.c)
 */

__int64 __fastcall sub_180497C54(_DWORD *a1)
{
  unsigned int v2; // ebx
  int Connection3W; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  _WORD v6[6]; // [rsp+34h] [rbp-24h] BYREF

  sub_18049818C();
  v2 = 0;
  if ( !a1[146] )
  {
    v5 = 4;
    v6[0] = 0;
    sub_180055790(v6, 3LL, (__int64)(a1 + 13));
    Connection3W = WNetGetConnection3W(v6, 0LL, 1LL, a1 + 148, &v5);
    a1[147] = Connection3W;
    if ( !Connection3W )
      LOBYTE(v2) = a1[148] != 1;
  }
  return v2;
}
