/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9504
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800F90A0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F91C8 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18007368C (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800F9698 (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V-.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F9814 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(HANDLE *this)
{
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  unsigned int v5; // eax
  int i; // ebx
  _BYTE Src[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(Src);
  v2 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[10], HKEY_LOCAL_MACHINE);
  v3 = retaddr;
  if ( v2 < 0 )
    goto LABEL_9;
  std::wstring::_Tidy_deallocate((__int64)Src);
  v4 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( v4 < 0 )
    goto LABEL_10;
  v5 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4307LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v5);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      4297LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v2);
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4301LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  for ( i = 0; i < 10; ++i )
  {
    if ( (int)Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl((Microsoft::Diagnostics::ScenarioManager *)this) >= 0 )
      break;
    if ( HIBYTE(dword_180382AD6) )
      break;
    Sleep(0x19u);
  }
}
