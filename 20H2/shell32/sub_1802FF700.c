/*
 * XREFs of sub_1802FF700 @ 0x1802FF700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FF700(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &stru_1805F51B0, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      *(unsigned int *)(a1 + 88),
      a1 + 64);
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
