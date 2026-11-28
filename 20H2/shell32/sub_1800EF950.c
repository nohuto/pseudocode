/*
 * XREFs of sub_1800EF950 @ 0x1800EF950
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E7010 @ 0x1800E7010 (sub_1800E7010.c)
 *     sub_1800EF9EC @ 0x1800EF9EC (sub_1800EF9EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800EF950(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)sub_1800EF9EC(*(IUnknown **)(a1 + 120))
    && (int)sub_1800E7010(a1 + 48, (GUID *)&CLSID_IWaitCursorManager, &stru_1805F5050, (void **)&v5) >= 0 )
  {
    v4 = *v5;
    if ( a2 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v4 + 24))(v5, 0LL);
    else
      (*(void (__fastcall **)(__int64 *, _QWORD))(v4 + 40))(v5, 0LL);
  }
  sub_1800E2310((__int64 *)&v5);
}
