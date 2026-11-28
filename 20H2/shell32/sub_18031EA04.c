/*
 * XREFs of sub_18031EA04 @ 0x18031EA04
 * Callers:
 *     sub_18031E430 @ 0x18031E430 (sub_18031E430.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031E90C @ 0x18031E90C (sub_18031E90C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031EA04(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = (**a2)(a2, &stru_1805FF518, &v7);
  if ( v5 >= 0 )
    v5 = sub_18031E90C(a1, v7, a3);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
