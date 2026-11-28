/*
 * XREFs of sub_1803ECF4C @ 0x1803ECF4C
 * Callers:
 *     sub_1803EA3F0 @ 0x1803EA3F0 (sub_1803EA3F0.c)
 *     sub_1803EB460 @ 0x1803EB460 (sub_1803EB460.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803ECF4C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40))(
         *(_QWORD *)(a1 + 40),
         &stru_18060E110,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(
           v9,
           (unsigned int)(2 * a2 + 1),
           a3,
           a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
