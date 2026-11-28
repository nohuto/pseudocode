/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSystemStateManager@23@@Z @ 0x18019776C
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180197790 (--$MethodToTpTimerCallbackAdapter@VSystemStateManager@Diagnostics@Microsoft@@$1-UpdateBatteryQuo.c)
 * Callees:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019B5D4 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>(
        Microsoft::Diagnostics::SystemStateManager *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC5F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
