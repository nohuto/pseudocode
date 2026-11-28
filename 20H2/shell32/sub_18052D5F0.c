/*
 * XREFs of sub_18052D5F0 @ 0x18052D5F0
 * Callers:
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall sub_18052D5F0(__int64 a1)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(IUnknown **)(a1 + 72);
  phwnd = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &stru_1805FEE50, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return phwnd;
}
