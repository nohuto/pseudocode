/*
 * XREFs of sub_1802FFC18 @ 0x1802FFC18
 * Callers:
 *     sub_1802FE3A0 @ 0x1802FE3A0 (sub_1802FE3A0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FD848 @ 0x1802FD848 (sub_1802FD848.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FFC18(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = sub_1802FD848(a2, a2, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1800FC7B4(a3, v7);
    v5 = v7;
    if ( v4 >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
