/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800486DC
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000C980 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000DCC0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18005D8C0 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F2E80 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803F35A0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  this->_csmPreviousState = this->_csmCurrentState;
  this->_csmCurrentState = GetSystemMetrics(8195) == 0;
}
