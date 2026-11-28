/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800D38BC
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E822C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180062310 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3D94 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017C294 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B990C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801E99EC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180252B84 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  wil *v2; // rcx
  Microsoft::Diagnostics::ScenarioManager *v3; // r14
  struct Microsoft::Diagnostics::AuthorizationInfo *v4; // rdi
  int v5; // ebx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+18h]
  int v12; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v4 = a2;
    v3 = this;
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v12, 1);
    v11 = v5;
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v2);
    if ( v6 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x11D9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v6,
        v7);
    v3 = this;
    v4 = a2;
    v5 = v11;
  }
  if ( v5 != *(_DWORD *)v4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385AA0, 0LL, 0LL) )
      Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(xmmword_180385AA0);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16904LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032A7BE);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(v3, 0, 0);
    if ( (v5 & 8) == 0 && (v5 & 0x400) == 0 && (*(_BYTE *)v4 & 4) != 0 )
    {
      Microsoft::Diagnostics::ScenarioObjectCache::Clear(xmmword_180385AE0);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 77) + 48LL))(*((_QWORD *)v3 + 77));
      Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    }
    *(_DWORD *)v4 = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70, 0LL, 0LL) )
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(xmmword_180385A70);
  }
}
