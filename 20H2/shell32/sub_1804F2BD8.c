/*
 * XREFs of sub_1804F2BD8 @ 0x1804F2BD8
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804F2BD8(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&stru_180600DA0, 0LL, 1u, &stru_180610438, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             pv,
             &stru_1806077B8,
             a4);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
