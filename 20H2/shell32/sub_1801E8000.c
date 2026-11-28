/*
 * XREFs of sub_1801E8000 @ 0x1801E8000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E8000(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1288))(
         *(_QWORD *)(a1 + 1288),
         &stru_1806000B0,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
