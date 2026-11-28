/*
 * XREFs of sub_180269394 @ 0x180269394
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_180269340 @ 0x180269340 (sub_180269340.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180269394(IUnknown *punk)
{
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  sub_1801DE920(punk, (HWND *)&v4);
  if ( v4 && !(unsigned int)sub_180269340(v4) )
    return 1;
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(punk, &stru_1806020B0, &stru_180627540, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v5) >= 0
    && v5;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
