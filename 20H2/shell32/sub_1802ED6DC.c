/*
 * XREFs of sub_1802ED6DC @ 0x1802ED6DC
 * Callers:
 *     sub_1802EB7D0 @ 0x1802EB7D0 (sub_1802EB7D0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EB8D0 @ 0x1802EB8D0 (sub_1802EB8D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802ED6DC(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = sub_1802EB8D0(a1, a2, a3, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  sub_1800E2310(&v5);
  return (unsigned int)v3;
}
