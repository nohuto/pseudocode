/*
 * XREFs of ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A4C40
 * Callers:
 *     ??_G?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A4E00 (--_G-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B23E4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B7C94 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$4 @ 0x1802BAEAD (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$12 @ 0x1802BB632 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$12.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800E4534 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18011D4E4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
        wil::details **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (wil::details *)&Microsoft::Diagnostics::DynamicConfig<_GUID>::`vftable';
  if ( *((_BYTE *)a1 + 240) )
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
  std::wstring::_Tidy_deallocate((__int64)(a1 + 26));
  v6 = a1[25];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate((__int64)(a1 + 18));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 14));
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (wil::details *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
