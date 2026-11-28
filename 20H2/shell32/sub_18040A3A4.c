/*
 * XREFs of sub_18040A3A4 @ 0x18040A3A4
 * Callers:
 *     sub_180409B50 @ 0x180409B50 (sub_180409B50.c)
 * Callees:
 *     sub_180028E84 @ 0x180028E84 (sub_180028E84.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040A3A4(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)sub_180028E84(a1) )
  {
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805FDD10, &ppvOut);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 272LL))(ppvOut, 0LL);
    sub_1800E2310((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
