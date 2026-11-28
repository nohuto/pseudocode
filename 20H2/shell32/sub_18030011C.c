/*
 * XREFs of sub_18030011C @ 0x18030011C
 * Callers:
 *     sub_1802FED50 @ 0x1802FED50 (sub_1802FED50.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_18030011C(__int64 a1)
{
  bool v1; // bl
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  v4 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &riid, &ppvOut) >= 0 )
    v1 = (*(int (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_18060DBF0, &v4) >= 0;
  sub_1800E2310(&v4);
  sub_1800E2310((__int64 *)&ppvOut);
  return v1;
}
