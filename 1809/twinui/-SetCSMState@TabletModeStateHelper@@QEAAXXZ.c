/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180028F78
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000EE00 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180010310 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18002B2D0 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator() @ 0x1803D1CE4 (_lambda_6f944c0d84fc170858f6721d6a3ac1df_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803D25F0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1803D2CE0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  *(_DWORD *)this = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = GetSystemMetrics(8195) == 0;
}
