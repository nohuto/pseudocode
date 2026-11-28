/*
 * XREFs of sub_180264630 @ 0x180264630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180264630(IUnknown *punk, __int64 a2, int a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  sub_1800D26C0(12302, 0, a3, 2, 0LL, punk, v6);
  v7 = 0LL;
  v4 = IUnknown_QueryServiceForWebBrowserApp(punk, &unk_180629C80, &v7);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 256LL))(v7);
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
