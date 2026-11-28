/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800B67B0
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000A250 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180073850 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18043ABF0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18043B320 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18043BC80 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  this->_csmPreviousState = this->_csmCurrentState;
  this->_csmCurrentState = GetSystemMetrics(8195) == 0;
}
