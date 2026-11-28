/*
 * XREFs of sub_1803001D4 @ 0x1803001D4
 * Callers:
 *     sub_1802FEA94 @ 0x1802FEA94 (sub_1802FEA94.c)
 *     sub_1802FF7A0 @ 0x1802FF7A0 (sub_1802FF7A0.c)
 *     sub_1802FFB20 @ 0x1802FFB20 (sub_1802FFB20.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803001D4(IUnknown *a1, unsigned int a2, unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &guidService, &stru_1805FDD10, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3);
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
