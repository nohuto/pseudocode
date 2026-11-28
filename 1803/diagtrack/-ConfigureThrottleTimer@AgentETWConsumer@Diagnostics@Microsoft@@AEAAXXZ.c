/*
 * XREFs of ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163A40
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x180162148 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  _TP_TIMER *v2; // rcx
  DWORD msPeriod[14]; // [rsp+20h] [rbp-38h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig((__int64)msPeriod);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 180);
  pftDueTime = (_FILETIME)(-10000LL * msPeriod[0]);
  SetThreadpoolTimer(v2, &pftDueTime, msPeriod[0], msPeriod[8]);
}
