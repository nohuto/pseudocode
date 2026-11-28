/*
 * XREFs of ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800ADB20
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800AD9D0 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::_RedrawFrame(CDUIViewFrame *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 12),
         (const GUID *const)&SID_SDelayedVisibility,
         &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
         &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) )
  {
    if ( !*((_QWORD *)this + 18) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
  }
  else
  {
    UpdateWindow(*((HWND *)this + 11));
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
}
