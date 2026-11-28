/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801185C4
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074FA4 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C7684 (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D04 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180138C18 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020BEC0 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        HANDLE *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  wil *v2; // rcx
  int v3; // ebx
  HANDLE *v4; // r14
  struct Microsoft::Diagnostics::AuthorizationInfo *v5; // rdi
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // eax
  int v10; // [rsp+30h] [rbp-68h]
  int v12; // [rsp+40h] [rbp-58h] BYREF
  HANDLE *v13; // [rsp+48h] [rbp-50h]
  __int64 v14; // [rsp+50h] [rbp-48h]
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v5 = a2;
    v4 = this;
    v13 = this;
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v3 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v12, 1);
    v10 = v3;
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v2);
    if ( v9 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        4488LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v9);
    v3 = v10;
    v4 = v13;
    v5 = a2;
  }
  if ( v3 != *(_DWORD *)v5 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381310 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(*(&xmmword_180381310 + 1));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4208uLL) )
      TlgWrite(v6, &unk_1802D9D8C, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules((Microsoft::Diagnostics::ScenarioManager *)v4, 0, 0);
    if ( (v3 & 8) == 0 && (v3 & 0x400) == 0 && (*(_BYTE *)v5 & 4) != 0 )
    {
      Microsoft::Diagnostics::ScenarioObjectCache::Clear(*((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180381350
                                                         + 1));
      (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v4[76] + 48LL))(v4[76]);
      Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    }
    *(_DWORD *)v5 = v3;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(*(&xmmword_1803812E0 + 1));
  }
}
