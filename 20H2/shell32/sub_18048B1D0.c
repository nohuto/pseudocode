/*
 * XREFs of sub_18048B1D0 @ 0x18048B1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048B1D0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &xmmword_1805FEEF0,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
  sub_1800E2310(&v5);
  return (unsigned int)v3;
}
