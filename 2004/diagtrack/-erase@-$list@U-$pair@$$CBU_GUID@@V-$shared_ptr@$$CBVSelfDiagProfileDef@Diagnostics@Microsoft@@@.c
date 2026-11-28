/*
 * XREFs of ?erase@?$list@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801EB654
 * Callers:
 *     ??$_Insert_unverified@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1801E3758 (--$_Insert_unverified@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@M.c)
 *     _std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::_Insert_unverified_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____________::_1_::catch$0 @ 0x1802BF128 (_std--_Hash_std--_Umap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--SelfDiagProfileDef_c.c)
 *     _std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::_Insert_unverified_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____________::_1_::catch$1 @ 0x1802BF1B1 (_std--_Hash_std--_Umap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--SelfDia_ea_1802BF1B1.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E34C4 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDe.c)
 */

_QWORD *__fastcall std::list<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rbx

  v4 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>,void *>>>(
    a1,
    (__int64)a3);
  *a2 = v4;
  return a2;
}
