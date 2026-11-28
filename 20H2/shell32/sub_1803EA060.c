/*
 * XREFs of sub_1803EA060 @ 0x1803EA060
 * Callers:
 *     sub_1803EA050 @ 0x1803EA050 (sub_1803EA050.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025EA78 @ 0x18025EA78 (sub_18025EA78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803EA060(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_18025EA78((__int64)&v6, (__int64 *)(a1 + 32));
  if ( v3 >= 0 )
  {
    v4 = v6;
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    *a2 = v4;
  }
  sub_1800B14A0((__int64)&v6);
  return (unsigned int)v3;
}
