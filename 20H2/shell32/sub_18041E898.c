/*
 * XREFs of sub_18041E898 @ 0x18041E898
 * Callers:
 *     sub_180021B20 @ 0x180021B20 (sub_180021B20.c)
 * Callees:
 *     sub_18002771C @ 0x18002771C (sub_18002771C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1328 @ 0x1801F1328 (sub_1801F1328.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041E898(__int64 a1, unsigned int a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut) >= 0 )
  {
    sub_1801F1328((IUnknown *)ppvOut, 0xEu);
    if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3) >= 0 )
      sub_18002771C(a1);
    sub_1801F1328((IUnknown *)ppvOut, 0);
  }
  sub_1800E2310((__int64 *)&ppvOut);
}
