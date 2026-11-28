/*
 * XREFs of sub_180028724 @ 0x180028724
 * Callers:
 *     sub_180028594 @ 0x180028594 (sub_180028594.c)
 *     sub_1800286D0 @ 0x1800286D0 (sub_1800286D0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180028724(__int64 a1, unsigned int a2)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F51F0, &stru_1805F54F0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      L"StatusBarFetchProperties",
      0LL,
      a2);
    *(_BYTE *)(a1 + 328) = a2 == 0;
  }
  sub_1800E2310(&ppvOut);
}
