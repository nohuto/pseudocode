/*
 * XREFs of ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DC23C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DC008 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ @ 0x180189490 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GEnterpriseData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180189EB8 (--_GEnterpriseData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_E?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A4E40 (--_E-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostic.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3BA4 (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802634AC (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268CC0 (--_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor$5 @ 0x1802B0D60 (_Microsoft--Diagnostics--PrivacyKeyManager--PublishPublicKey_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$33 @ 0x1802B824B (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$33.c)
 *     _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor$1 @ 0x1802BB1F3 (_Microsoft--Diagnostics--Agent--SendCustomAgentOwnerInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$1 @ 0x1802BB36A (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$3 @ 0x1802BB37C (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$4 @ 0x1802C6F84 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry_::_1_::dtor$1 @ 0x1802C74BD (_Microsoft--Diagnostics--ProxySourceRegistry--ProxySourceRegistry_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800E4534 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18011D4E4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
        wil::details **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (wil::details *)&Microsoft::Diagnostics::DynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 272) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803807D8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_1803807D8,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate((__int64)(a1 + 35));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 30));
  v6 = a1[29];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate((__int64)(a1 + 25));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 20));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 16));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 12));
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (wil::details *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
