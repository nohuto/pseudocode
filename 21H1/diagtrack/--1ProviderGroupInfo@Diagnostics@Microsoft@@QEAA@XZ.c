/*
 * XREFs of ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014CD74
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014CD48 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Micro.c)
 *     ?_Destroy@?$_Ref_count_obj@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18015C650 (-_Destroy@-$_Ref_count_obj@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180249A60 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$10 @ 0x1802AACB0 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$4 @ 0x1802B0348 (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$3 @ 0x1802C4BAC (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo(
        Microsoft::Diagnostics::ProviderGroupInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
