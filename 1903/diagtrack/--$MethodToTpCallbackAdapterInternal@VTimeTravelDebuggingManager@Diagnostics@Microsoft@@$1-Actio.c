/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180193A50
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180193B00 (--$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-ActionTi.c)
 * Callees:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801940A0 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
