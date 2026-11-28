/*
 * XREFs of sub_180443860 @ 0x180443860
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     sub_18000A5A8 @ 0x18000A5A8 (sub_18000A5A8.c)
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180443860(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  LONG v3[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (int)sub_18000A654((__int64)&v6, a1, 8u, (__int64)&xmmword_180602930, 1u) < 0
    || (v4 = xmmword_180602930, v5 = 3, (int)sub_18000A5A8(&v6, &v4, v3) < 0)
    || (v1 = v3[0], v3[0] > 4u) )
  {
    v1 = 0;
  }
  sub_18001D3AC(&v6);
  return v1;
}
