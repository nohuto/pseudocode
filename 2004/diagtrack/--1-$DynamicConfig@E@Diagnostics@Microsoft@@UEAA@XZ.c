/*
 * XREFs of ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014CDF0
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014CD90 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_G?$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A2130 (--_G-$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021E590 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225890 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$2 @ 0x1802AFD10 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$3 @ 0x1802AFD26 (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$4 @ 0x1802C341C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$4.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18008E52C (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800CEA20 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
        wil::details **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct wil::details::registry_watcher_state *v5; // rdx
  wil::details *v6; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = (wil::details *)&Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  if ( *((_BYTE *)a1 + 208) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180382968, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_180382968,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate((__int64)(a1 + 22));
  v6 = a1[21];
  if ( v6 )
    wil::details::delete_registry_watcher_state(v6, v5);
  std::wstring::_Tidy_deallocate((__int64)(a1 + 16));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 12));
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (wil::details *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
