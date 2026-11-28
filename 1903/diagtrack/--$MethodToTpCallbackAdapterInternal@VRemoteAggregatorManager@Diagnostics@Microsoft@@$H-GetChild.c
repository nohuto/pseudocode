/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?GetChildProcessToReadyStateAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVRemoteAggregatorManager@23@@Z @ 0x1800F3250
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?GetChildProcessToReadyStateAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F3310 (--$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-GetChildPro.c)
 * Callees:
 *     ?GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F5388 (-GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::RemoteAggregatorManager,{public: void Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyStateAsync(void),0}>(
        Microsoft::Diagnostics::RemoteAggregatorManager *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyStateAsync(a1);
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
