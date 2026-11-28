/*
 * XREFs of sub_180101AB4 @ 0x180101AB4
 * Callers:
 *     sub_1801017BC @ 0x1801017BC (sub_1801017BC.c)
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 *     sub_1803D1140 @ 0x1803D1140 (sub_1803D1140.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101B48 @ 0x180101B48 (sub_180101B48.c)
 *     sub_180101C30 @ 0x180101C30 (sub_180101C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180101AB4(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (**a2)(a2, &stru_1805FF518, &v6) >= 0 || (v4 = sub_180101B48(a2, &v6), v4 >= 0) )
    v4 = sub_180101C30(a1, v6);
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}
