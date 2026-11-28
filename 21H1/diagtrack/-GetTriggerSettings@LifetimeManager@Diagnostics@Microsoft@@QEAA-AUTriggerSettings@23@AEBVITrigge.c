/*
 * XREFs of ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180141858
 * Callers:
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CCBFC (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180249A60 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180090660 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18018CDC4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_WORD *)(a1 + 2038) == 1 )
  {
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      *(RTL_SRWLOCK **)(a1 + 1696),
      a2,
      a3,
      (unsigned __int8)a4,
      0);
  }
  else
  {
    if ( *(_WORD *)(a1 + 2038) != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x69D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        a4);
      __debugbreak();
    }
    v6 = 0;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*(_QWORD *)(a1 + 1920), a2, a3, a4, v6);
  }
  return a2;
}
