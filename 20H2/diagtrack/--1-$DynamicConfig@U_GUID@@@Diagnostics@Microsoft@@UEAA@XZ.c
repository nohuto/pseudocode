/*
 * XREFs of ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A0010
 * Callers:
 *     ??_G?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A01D0 (--_G-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD7B4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B5A84 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$4 @ 0x1802BD53F (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$12 @ 0x1802BDF04 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$12.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800E2070 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x180115F94 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
        char **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (char *)&Microsoft::Diagnostics::DynamicConfig<_GUID>::`vftable';
  if ( *((_BYTE *)a1 + 240) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803859B8, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_1803859B8,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate(a1 + 26);
  v6 = (wil::details *)a1[25];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate(a1 + 18);
  std::wstring::_Tidy_deallocate(a1 + 14);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
