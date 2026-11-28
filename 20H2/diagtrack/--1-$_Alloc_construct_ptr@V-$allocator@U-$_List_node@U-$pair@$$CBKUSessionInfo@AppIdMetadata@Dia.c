/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180151EF8
 * Callers:
 *     ??$_Insert@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@$$QEAW4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x1801E2E80 (--$_Insert@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@-$list@U-$pair.c)
 *     ??$_Buynode@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@AEA_K@Z @ 0x18021E18C (--$_Buynode@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$3 @ 0x1802AE628 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$3.c)
 *     _std::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Buynode_unsigned___int64_&__::_1_::dtor$0 @ 0x1802AE63A (_std--_Tree_std--_Tset_traits_unsigned___int64_std--less_unsigned___int64__std--allocator_unsign.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::Diagnostics::PerfCounterEnum_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::PerfCounterEnum____0___::emplace_unsigned_long_const_&_enum_Microsoft::Diagnostics::PerfCounterEnum::_enumerated__::_1_::dtor$0 @ 0x1802B23FF (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--Diagnostics--PerfCounterEnum_std--less_un.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x28);
}
