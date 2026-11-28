/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x18006BAA8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F474 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006BF0C (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18006C34C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AF7C (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BBB1C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024FB8C (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  __int64 v2; // r8
  wil *v3; // rcx
  Microsoft::Diagnostics::ScenarioManager *v4; // r14
  struct Microsoft::Diagnostics::AuthorizationInfo *v5; // rdi
  int v6; // ebx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v12; // [rsp+70h] [rbp+18h]
  char v13; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v5 = a2;
    v4 = this;
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    LOBYTE(v2) = 1;
    v6 = *(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v13, v2);
    v12 = v6;
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v3);
    if ( v7 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x11D9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v7,
        v8);
    v4 = this;
    v5 = a2;
    v6 = v12;
  }
  if ( v6 != *(_DWORD *)v5 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808C0, 0LL, 0LL) )
      Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(xmmword_1803808C0);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16904LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803267F1);
    Microsoft::Diagnostics::ScenarioManager::UpdateRules(v4, 0, 0);
    if ( (v6 & 8) == 0 && (v6 & 0x400) == 0 && (*(_BYTE *)v5 & 4) != 0 )
    {
      Microsoft::Diagnostics::ScenarioObjectCache::Clear(xmmword_180380900);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 77) + 48LL))(*((_QWORD *)v4 + 77));
      Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    }
    *(_DWORD *)v5 = v6;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890, 0LL, 0LL) )
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(xmmword_180380890);
  }
}
