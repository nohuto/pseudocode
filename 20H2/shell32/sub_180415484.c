/*
 * XREFs of sub_180415484 @ 0x180415484
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180415484(__int64 a1, const OLECHAR *a2)
{
  LPVOID v3; // rdi
  void (__fastcall *v4)(LPVOID, OLECHAR *); // rsi
  OLECHAR *v5; // [rsp+30h] [rbp-28h]
  LPVOID v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( CoCreateInstance(&stru_180607FE8, 0LL, 0x17u, &stru_180603BE8, &v6) >= 0 )
  {
    v3 = v6;
    v4 = *(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)v6 + 40LL);
    v5 = SysAllocString(a2);
    v4(v3, v5);
    SysFreeString(v5);
  }
  sub_1800E2310((__int64 *)&v6);
}
