/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180371050
 * Callers:
 *     <none>
 * Callees:
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180370D70 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  unsigned int *v2; // rbx
  int v4; // edx
  _TP_TIMER *v5; // rcx

  v2 = (unsigned int *)((char *)this + 524);
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 524));
  v4 = *((_DWORD *)this + 36);
  v2[2] = v2[3];
  v2[3] = v4 == 1;
  v2[4] = 11;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    v2,
    v2 + 1,
    v2 + 2,
    v2 + 3,
    v2 + 4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 87);
  if ( v5 )
  {
    SetThreadpoolTimer(v5, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 87), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 87));
    *((_QWORD *)this + 87) = 0LL;
  }
  return 0LL;
}
