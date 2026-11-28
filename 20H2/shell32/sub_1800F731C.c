/*
 * XREFs of sub_1800F731C @ 0x1800F731C
 * Callers:
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800F731C(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v2; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 296);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &stru_1805FE508, &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(v2, 0LL, 23LL);
    sub_1800E2310(&v2);
  }
}
