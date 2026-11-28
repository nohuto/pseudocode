/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x180023DD8
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180023E30 (--$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAX.c)
 * Callees:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B5758 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(void)>(
        Microsoft::Diagnostics::UtcWatchdog *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
