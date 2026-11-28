/*
 * XREFs of _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::set__GUID_LessGuid_std::allocator__GUID____std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID________0___::_Insert_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID______________::_1_::catch$54 @ 0x180108CD2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18011D1DC (-erase@-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$alloca.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::set__GUID_LessGuid_std::allocator__GUID____std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID________0___::_Insert_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID__________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::set__GUID_LessGuid_std::allocator__GUID______________::_1_::catch_54(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
