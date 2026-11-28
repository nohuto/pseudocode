/*
 * XREFs of sub_18048A7D0 @ 0x18048A7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048A7D0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = sub_18048C1E8(a1 - 24, &stru_1805FCBF8, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 176LL))(v9, a2, a3, a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
