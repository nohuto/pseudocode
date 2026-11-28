/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B089C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@1@Z @ 0x18009BFE8 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_Tree.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Diagnostics::ProviderGroupInfo_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo____0___::_Insert_hint_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__&_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__void_______::_1_::catch$41 @ 0x18009C6D8 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Diagnostics--ProviderGroupInfo_LessGuid_std--allo.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Diagnostics::ProviderGroupInfo_LessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo____0___::_Insert_nohint_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__&_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::ProviderGroupInfo__void_______::_1_::catch$21 @ 0x18009D63F (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Diagnostics--ProviderGroupInfo_LessG_ea_18009D63F.c)
 * Callees:
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1060 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Destroy_if_node(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)(a2 + 48));
  std::_Deallocate<16,0>((void *)a2, 0xA0uLL);
}
