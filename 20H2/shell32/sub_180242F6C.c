/*
 * XREFs of sub_180242F6C @ 0x180242F6C
 * Callers:
 *     sub_18023E830 @ 0x18023E830 (sub_18023E830.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180242F6C(__int64 a1, IID *a2, IID *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v7 = sub_180059254(a2, 0LL, 0x401u, 1, 0, a3, (LPVOID *)&v10);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v7 = (**v10)(v10, &stru_1805F9708, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
             v9,
             *(_QWORD *)(a1 + 24),
             0LL,
             0LL);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v9)(v9, a3, a4);
    }
    sub_1800E2310(&v9);
  }
  sub_1800E2310((__int64 *)&v10);
  return (unsigned int)v7;
}
