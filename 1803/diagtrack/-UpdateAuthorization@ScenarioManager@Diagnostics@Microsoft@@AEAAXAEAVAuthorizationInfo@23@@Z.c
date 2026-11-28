/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800735D8 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B5338 (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA468 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6114 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        HANDLE *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  struct Microsoft::Diagnostics::AuthorizationInfo *v2; // rdi
  HANDLE *v3; // r14
  wil *v4; // rcx
  int v5; // ebx
  const GUID *v6; // r8
  const GUID *v7; // r9
  const char *v8; // r9
  __int64 v9; // rdx
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned int v12; // eax
  int v13; // [rsp+30h] [rbp-68h]
  int v15; // [rsp+40h] [rbp-58h] BYREF
  HANDLE *v16; // [rsp+48h] [rbp-50h]
  __int64 v17; // [rsp+50h] [rbp-48h]
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = -2LL;
  v2 = a2;
  v3 = this;
  v16 = this;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v15, 1);
    v13 = v5;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v4);
    if ( v12 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        4275LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v12);
    v5 = v13;
    v2 = a2;
    v3 = v16;
  }
  if ( v5 != *(_DWORD *)v2 )
  {
    try
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68C8 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(*(&xmmword_1802D68C8 + 1));
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x4208) != 0
        && (qword_1802D0108 & 0x4208) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023098F, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::ScenarioManager::UpdateRules((Microsoft::Diagnostics::ScenarioManager *)v3, 0);
      if ( (v5 & 8) == 0 && (v5 & 0x400) == 0 && (*(_BYTE *)v2 & 4) != 0 )
      {
        (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v3[84] + 48LL))(v3[84]);
        Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v9,
          v10,
          v11);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x10D7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v8);
      v5 = v13;
      v2 = a2;
    }
    *(_DWORD *)v2 = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6898, 0LL, 0LL) )
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(xmmword_1802D6898);
  }
}
