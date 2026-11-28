/*
 * XREFs of sub_18008E810 @ 0x18008E810
 * Callers:
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 * Callees:
 *     sub_18008E88C @ 0x18008E88C (sub_18008E88C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008E810(int a1, __int64 a2, int a3, int a4)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = sub_18008E88C(a1, a2, a3, a4, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 280LL))(a2, v7);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
