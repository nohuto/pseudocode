/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x1803B71A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803B70E0 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CEdgeInvoker::s_TimerProc(CEdgeInvoker *a1)
{
  __int64 v1; // rbx

  v1 = CEdgeInvoker::s_spTimerInstance;
  CEdgeInvoker::_KillHoverTimer(a1);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 0LL);
}
