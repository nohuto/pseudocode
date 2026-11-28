/*
 * XREFs of sub_180430CB4 @ 0x180430CB4
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180430CB4(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)sub_180067158(a1, &v3) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 160LL))(v3, *(unsigned __int16 *)(a2 + 24));
  sub_1800E2310(&v3);
}
