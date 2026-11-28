/*
 * XREFs of sub_18045BB78 @ 0x18045BB78
 * Callers:
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18045BB78(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  _BOOL8 v1; // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = (**a1)(a1, &stru_1805FCBF8, &v3) >= 0;
  sub_1800E2310(&v3);
  return v1;
}
