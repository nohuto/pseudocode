/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x18047D340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18047D280 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CEdgeInvoker::s_TimerProc(
        CEdgeInvoker *__formal,
        unsigned int a2,
        unsigned __int64 idEvent,
        unsigned int a4)
{
  CEdgeInvoker *ptr; // rbx

  ptr = CEdgeInvoker::s_spTimerInstance.ptr_;
  CEdgeInvoker::_KillHoverTimer(__formal);
  ((void (__fastcall *)(CEdgeInvoker *, _QWORD, _QWORD, _QWORD))ptr->v_Invoke)(ptr, 0LL, 0LL, 0LL);
}
