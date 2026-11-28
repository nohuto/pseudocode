/*
 * XREFs of sub_180121F38 @ 0x180121F38
 * Callers:
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121834 @ 0x180121834 (sub_180121834.c)
 *     sub_180123A3C @ 0x180123A3C (sub_180123A3C.c)
 */

__int64 __fastcall sub_180121F38(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  sub_180123A3C(a1, &v7, a2);
  v4 = v7;
  if ( v7 == qword_1806D8BA8 )
  {
    v7 = a2;
    sub_180121834(v3, (__int64)&v6);
    v4 = v6;
  }
  return v4 + 80;
}
