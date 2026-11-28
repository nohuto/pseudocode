/*
 * XREFs of sub_1802F8770 @ 0x1802F8770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FACD0 @ 0x1802FACD0 (sub_1802FACD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F8770(__int64 a1, unsigned int a2, LPWSTR *a3)
{
  HRESULT v6; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_1802FACD0(a1 - 80);
  if ( v6 >= 0 )
  {
    psz = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 2784) + 48LL))(
           *(_QWORD *)(a1 + 2784),
           a2,
           &psz);
    if ( v6 >= 0 )
      v6 = SHStrDupW(psz, a3);
    SysFreeString((BSTR)psz);
  }
  return (unsigned int)v6;
}
