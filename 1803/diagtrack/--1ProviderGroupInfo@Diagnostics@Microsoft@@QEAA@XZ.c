/*
 * XREFs of ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F1A8
 * Callers:
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?_Destroy@?$_Ref_count_obj@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18009DA50 (-_Destroy@-$_Ref_count_obj@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18009DA5C (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULes.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18009DB74 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18009F1B4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@UL_ea_18009F1B4.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18019A71C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$3 @ 0x18019A956 (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$3.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1801BBE44 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$4 @ 0x1801BBFF3 (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo(
        Microsoft::Diagnostics::ProviderGroupInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
