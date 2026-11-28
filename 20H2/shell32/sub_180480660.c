/*
 * XREFs of sub_180480660 @ 0x180480660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180480660(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v10 = 0LL;
  v7 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v10);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v7 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &xmmword_1806054A8,
           &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v9 + 128LL))(v9, v10, a3, a4);
    sub_1800E2310(&v9);
  }
  sub_180005630(&v10);
  return (unsigned int)v7;
}
