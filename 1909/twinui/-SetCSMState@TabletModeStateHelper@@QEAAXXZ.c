/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18008C260
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000C600 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000D9B0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800536B0 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F7684 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F8030 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803F8750 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  *(_DWORD *)this = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = GetSystemMetrics(8195) == 0;
}
