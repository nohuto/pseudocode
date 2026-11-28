/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803D2CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180028F78 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18004E0CC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18004E0F0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18004E3D4 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  int *v2; // rdi
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _TP_TIMER *v8; // rcx

  v2 = (int *)((char *)this + 524);
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 524));
  *((_DWORD *)this + 133) = *((_DWORD *)this + 134);
  v4 = *((_DWORD *)this + 36) == 1;
  *((_DWORD *)this + 135) = 11;
  *((_DWORD *)this + 134) = v4;
  if ( TabletModeControllerTelemetry::IsEnabled(v5) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      (void (__cdecl *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(v7, *v2, v2[1], v2[2], v2[3], v2[4]);
  }
  v8 = (_TP_TIMER *)*((_QWORD *)this + 87);
  if ( v8 )
  {
    SetThreadpoolTimer(v8, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 87), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 87));
    *((_QWORD *)this + 87) = 0LL;
  }
  return 0LL;
}
