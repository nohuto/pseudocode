/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@Z @ 0x180286D4C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x180284474 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState____0___::_Insert_hint_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__&_std::_Tree_node_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__void_______::_1_::catch$41 @ 0x180284987 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProvi.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState____0___::_Insert_nohint_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__&_std::_Tree_node_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__void_______::_1_::catch$24 @ 0x180284B34 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Windows--Performance--CEventSourceHa_ea_180284B34.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007F9A0 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_node(
        __int64 a1,
        void *a2)
{
  std::vector<unsigned int>::_Tidy((__int64)a2 + 48);
  std::_Deallocate<16,0>(a2, 0x68uLL);
}
