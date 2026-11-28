/*
 * XREFs of ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18008D75C
 * Callers:
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800E4940 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801B0844 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F5E6C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180217990 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18008D684 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111F84 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_WORD *)(a1 + 1914) == 1 )
  {
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(*(_QWORD *)(a1 + 1608));
  }
  else
  {
    if ( *(_WORD *)(a1 + 1914) != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1456LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        a4);
      __debugbreak();
    }
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*(_QWORD *)(a1 + 1840), a2, a3, (__int64)a4, 0);
  }
  return a2;
}
