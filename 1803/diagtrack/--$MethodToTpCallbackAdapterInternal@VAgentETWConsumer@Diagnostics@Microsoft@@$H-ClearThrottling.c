/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXPEAVAgentETWConsumer@23@@Z @ 0x1801627FC
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180162850 (--$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling@12.c)
 * Callees:
 *     ?ClearThrottling@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163A34 (-ClearThrottling@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>(
        Microsoft::Diagnostics::AgentETWConsumer *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x90B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
