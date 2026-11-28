/*
 * XREFs of SHELL32_817 @ 0x180205EA0
 * Callers:
 *     sub_1802069DC @ 0x1802069DC (sub_1802069DC.c)
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 *     sub_180242ED8 @ 0x180242ED8 (sub_180242ED8.c)
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 */

__int64 __fastcall SHELL32_817(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // ebx
  LPVOID ppv; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+68h] [rbp-50h] BYREF

  v13 = 0LL;
  v10 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
  if ( v10 >= 0 )
  {
    v10 = SHELL32_814(a1, a2, a3, 0LL, a4, 0LL, 0LL, 0LL, (__int64)ppv, a5, (__int64)&v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a6 = v13;
  return (unsigned int)v10;
}
