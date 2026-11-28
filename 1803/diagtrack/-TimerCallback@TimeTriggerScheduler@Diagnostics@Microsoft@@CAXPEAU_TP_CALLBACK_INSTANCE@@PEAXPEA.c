/*
 * XREFs of ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18011B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011AC9C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::TimeTriggerScheduler *a2,
        PTP_TIMER a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x104,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
      v3);
  }
}
