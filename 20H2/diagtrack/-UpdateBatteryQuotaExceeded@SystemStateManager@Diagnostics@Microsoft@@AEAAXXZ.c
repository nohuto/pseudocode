/*
 * XREFs of ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAE4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSystemStateManager@23@@Z @ 0x180188C7C (--$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1-UpdateBattery.c)
 * Callees:
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18018BCE0 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v4; // r9
  Microsoft::Diagnostics::SystemStateManager *v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v5 = this;
    *((_BYTE *)this + 222) = Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(this, a2, a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x439,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v4);
    v5 = this;
  }
  Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(v5);
}
