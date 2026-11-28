/*
 * XREFs of sub_18031E36C @ 0x18031E36C
 * Callers:
 *     sub_18031D530 @ 0x18031D530 (sub_18031D530.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031E238 @ 0x18031E238 (sub_18031E238.c)
 *     sub_18031E430 @ 0x18031E430 (sub_18031E430.c)
 *     sub_18031E6DC @ 0x18031E6DC (sub_18031E6DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031E36C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v5 = sub_18031E6DC(a1, &v8, &v7);
  if ( v5 < 0 )
    v5 = sub_18031E238(a1, &v8, &v7);
  if ( v5 >= 0 )
    v5 = sub_18031E430(a1, v4, v7, a2);
  sub_1800E2310(&v7);
  sub_1800E2310(&v8);
  return (unsigned int)v5;
}
