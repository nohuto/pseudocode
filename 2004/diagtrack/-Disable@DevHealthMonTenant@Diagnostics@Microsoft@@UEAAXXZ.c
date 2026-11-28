/*
 * XREFs of ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800CEA20 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x180151C04 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_180151C04.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180153D6C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18023C8B0 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18023CA3C (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Disable(Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _QWORD *SettingsKey; // rax
  __int64 v3; // rcx
  int v4[4]; // [rsp+30h] [rbp-50h] BYREF
  int v5[4]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v6[2]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)v4 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((HKEY)qword_180382968, (__m128i *)v4, 0, 11);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  if ( *((_BYTE *)this + 272) )
  {
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      qword_180382968,
      (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 128));
    *((_BYTE *)this + 272) = 0;
  }
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((char *)this + 144);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((char *)this + 160);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 0);
  *(_QWORD *)v5 = L"Enabled";
  *(_QWORD *)&v5[2] = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v6);
  v3 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  *(_QWORD *)v4 = SettingsKey;
  *(_QWORD *)&v4[2] = v3;
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v4, (__m128i *)v5, 0, 0);
  std::wstring::_Tidy_deallocate((__int64)v6);
}
