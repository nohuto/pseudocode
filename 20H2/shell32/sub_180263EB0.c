/*
 * XREFs of sub_180263EB0 @ 0x180263EB0
 * Callers:
 *     sub_180005530 @ 0x180005530 (sub_180005530.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039C7F4 @ 0x18039C7F4 (sub_18039C7F4.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_180263EB0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  bool v5; // di
  int (__fastcall *v6)(__int64, __int64, LPVOID *); // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  pv = 0LL;
  v6 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL);
  CoTaskMemFree(0LL);
  if ( v6(a2, 2147844096LL, &pv) >= 0 && (SHELL32_850((WCHAR *)pv, a3) & 8) != 0 && (int)sub_18039C7F4(a2, &v9) >= 0 )
  {
    if ( (int)sub_1800FCCD0(v9, &v10) >= 0 )
    {
      v7 = v10;
      v5 = (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 536LL))(v10) != 0;
      sub_180045DDC((__int64)v7);
    }
    sub_180045DDC((__int64)v9);
  }
  CoTaskMemFree(pv);
  return v5;
}
