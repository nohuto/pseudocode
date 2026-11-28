/*
 * XREFs of ??1?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18010AB5C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::set__GUID_LessGuid_std::allocator__GUID____std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::set__GUID_LessGuid_std::allocator__GUID________0___::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::set__GUID_LessGuid_std::allocator__GUID____std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::set__GUID_LessGuid_std::allocator__GUID________0____::_1_::dtor$0 @ 0x1801098EA (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--ITriggerDef_const___std--set__ea_1801098EA.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011C854 (-clear@-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$alloca.c)
 */

void __fastcall std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::~list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>(
        void **a1)
{
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::clear();
  std::_Deallocate<16,0>(*a1, 0x28uLL);
}
