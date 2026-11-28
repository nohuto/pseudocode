/*
 * XREFs of ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180073A7C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18043BC80 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::UpdateAbsoluteTimer(TabletModeController *this)
{
  _TP_TIMER *m_telemetryTimer; // rcx
  _FILETIME fileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME dueTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&fileTime);
  m_telemetryTimer = this->m_telemetryTimer;
  dueTime = (_FILETIME)(*(_QWORD *)&fileTime + 36000000000LL);
  SetThreadpoolTimer(m_telemetryTimer, &dueTime, 0x36EE80u, 0xEA60u);
}
