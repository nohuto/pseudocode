/*
 * XREFs of sub_18035EAE4 @ 0x18035EAE4
 * Callers:
 *     sub_18035E2D0 @ 0x18035E2D0 (sub_18035E2D0.c)
 *     sub_18035E350 @ 0x18035E350 (sub_18035E350.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18035EAE4(IUnknown *a1)
{
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd) >= 0 )
  {
    PostMessageW(hWnd, 0x111u, 0x7091uLL, 0LL);
  }
  sub_1800E2310((__int64 *)&ppvOut);
}
