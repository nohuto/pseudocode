/*
 * XREFs of sub_1803D6618 @ 0x1803D6618
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803D6618(BOOL bEnable, HWND hWnd, char a3, IUnknown *a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a3 & 1) != 0 )
  {
    if ( IUnknown_QueryService(a4, &SID_STopWindow, &stru_1805FEE50, &ppvOut) < 0
      || (v9 = (*(__int64 (__fastcall **)(void *, BOOL))(*(_QWORD *)ppvOut + 72LL))(ppvOut, bEnable),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v9 < 0) )
    {
      if ( (int)IUnknown_EnableModeless(a4, bEnable, v7, v8) < 0 )
      {
        if ( hWnd )
          EnableWindow(hWnd, bEnable);
      }
    }
  }
}
