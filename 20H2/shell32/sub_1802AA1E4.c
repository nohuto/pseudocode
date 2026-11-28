/*
 * XREFs of sub_1802AA1E4 @ 0x1802AA1E4
 * Callers:
 *     sub_1802AA314 @ 0x1802AA314 (sub_1802AA314.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802AA1E4(__int64 a1, void **a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  __int64 v5; // rcx
  int v6; // edi
  PCWSTR *v7; // rbx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 120LL);
  sub_18001D3AC(&v10);
  v6 = v4(a1, 64LL, &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = sub_1800A6F0C(v5, 1, 0x20uLL, &pv);
    v7 = (PCWSTR *)pv;
    if ( v6 >= 0 )
    {
      v9 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, pv, &v9)
        || v9 != 1 )
      {
        v6 = -2147467259;
      }
      else
      {
        v6 = SHCreateItemFromParsingName(v7[3], 0LL, &stru_1805F46A0, a2);
        sub_180214830((__int64)v7);
      }
    }
    CoTaskMemFree(v7);
  }
  sub_18001D3AC(&v10);
  return (unsigned int)v6;
}
