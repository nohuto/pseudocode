/*
 * XREFs of sub_1802B313C @ 0x1802B313C
 * Callers:
 *     sub_1802B3BA4 @ 0x1802B3BA4 (sub_1802B3BA4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B313C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  int (__fastcall *v7)(__int64, const wchar_t *, _QWORD); // rbx
  __int64 (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v9 = 0LL;
  if ( a1 )
  {
    v7 = *(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 80LL);
    sub_18001D3AC((__int64 *)&v9);
    if ( v7(a1, L"SHBindCtxPropertyBag", &v9) >= 0 )
      v6 = (**v9)(v9, &stru_1805F4118, a4);
  }
  sub_18001D3AC((__int64 *)&v9);
  return v6;
}
