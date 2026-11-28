/*
 * XREFs of ??1?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A936C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$14 @ 0x1800A8E80 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$15 @ 0x1800A8E93 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$2 @ 0x1800ACD76 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x1800BBE8C (-clear@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$un.c)
 */

void __fastcall std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::~unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1 + 24);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear(a1 + 8);
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x38);
}
