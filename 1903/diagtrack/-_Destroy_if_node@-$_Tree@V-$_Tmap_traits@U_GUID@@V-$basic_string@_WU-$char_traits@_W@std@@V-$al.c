/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@2@@Z @ 0x1801382D0
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@1@Z @ 0x180131214 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid_std::allocator_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________0___::_Insert_nohint_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______&_std::_Tree_node_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______void_______::_1_::catch$25 @ 0x180131687 (_std--_Tree_std--_Tmap_traits__GUID_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid_std::allocator_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________0___::_Insert_hint_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______&_std::_Tree_node_std::pair__GUID_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______void_______::_1_::catch$41 @ 0x1801F5394 (_std--_Tree_std--_Tmap_traits__GUID_std--basic_string_wchar_t_std--char_traits_wcha_ea_1801F5394.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Destroy_if_node(
        __int64 a1,
        void *a2)
{
  std::wstring::_Tidy_deallocate((__int64)a2 + 48);
  std::_Deallocate<16,0>(a2, 0x50uLL);
}
