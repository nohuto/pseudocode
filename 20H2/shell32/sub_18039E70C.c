/*
 * XREFs of sub_18039E70C @ 0x18039E70C
 * Callers:
 *     sub_18039DA60 @ 0x18039DA60 (sub_18039DA60.c)
 *     sub_18039DF84 @ 0x18039DF84 (sub_18039DF84.c)
 *     sub_18039E550 @ 0x18039E550 (sub_18039E550.c)
 *     sub_18039E9C4 @ 0x18039E9C4 (sub_18039E9C4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039E660 @ 0x18039E660 (sub_18039E660.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18039E70C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int128 *, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v3 = (**a1)(a1, &stru_1805F4700, &v8);
  if ( v3 >= 0 )
  {
    pv = 0LL;
    v4 = v8;
    v5 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v8 + 136LL);
    CoTaskMemFree(0LL);
    v3 = v5(v4, &xmmword_1806107F8, &pv);
    if ( v3 >= 0 )
      v3 = sub_18039E660((__int64)pv, a2);
    CoTaskMemFree(pv);
  }
  sub_1800E2310(&v8);
  return (unsigned int)v3;
}
