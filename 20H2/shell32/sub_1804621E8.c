/*
 * XREFs of sub_1804621E8 @ 0x1804621E8
 * Callers:
 *     sub_1804620C4 @ 0x1804620C4 (sub_1804620C4.c)
 * Callees:
 *     sub_18000A5A8 @ 0x18000A5A8 (sub_18000A5A8.c)
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804621E8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), unsigned int *a2)
{
  int v3; // ebx
  LONG v5[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp-18h] BYREF

  *a2 = 0;
  v8 = 0LL;
  v3 = sub_18000A654((__int64)&v8, a1, 8u, (__int64)&xmmword_180602B88, 1u);
  if ( v3 >= 0 )
  {
    v6 = xmmword_180602B88;
    v7 = 4;
    v3 = sub_18000A5A8(&v8, &v6, v5);
    if ( v3 >= 0 )
      *a2 = v5[0] | 0xFF000000;
  }
  sub_18001D3AC(&v8);
  return (unsigned int)v3;
}
