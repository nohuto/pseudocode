/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x180421178
 * Callers:
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18000D320 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F85E0 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F8750 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x180421250 (-s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeInvoker::_KillHoverTimer(CEdgeInvoker *this)
{
  __int64 v1; // rcx

  if ( CEdgeInvoker::s_nHoverTimerId )
  {
    KillTimer(0LL, CEdgeInvoker::s_nHoverTimerId);
    v1 = CEdgeInvoker::s_spTimerInstance;
    CEdgeInvoker::s_nHoverTimerId = 0LL;
    if ( CEdgeInvoker::s_spTimerInstance )
    {
      CEdgeInvoker::s_spTimerInstance = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    }
  }
}
