/*
 * XREFs of sub_1801E80A0 @ 0x1801E80A0
 * Callers:
 *     sub_1801FAE88 @ 0x1801FAE88 (sub_1801FAE88.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E80A0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1288))(
         *(_QWORD *)(a1 + 1288),
         &stru_1806000B0,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2, a3, a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
