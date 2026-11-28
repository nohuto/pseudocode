/*
 * XREFs of ??1?$map@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18008EFC4
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$3 @ 0x18008ED21 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18009E414 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 */

void __fastcall std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>::~map<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}
