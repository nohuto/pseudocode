/*
 * XREFs of sub_180488620 @ 0x180488620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180488620(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = sub_18048C1E8(a1 - 24, &stru_1805FCBF8, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 192LL))(v7, a2, a3);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
