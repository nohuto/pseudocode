/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180020230
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioActivityState_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioActivityState____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioActivityState_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioActivityState____0____::_1_::dtor$0 @ 0x1802B42EB (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioActivityState_s_ea_1802B42EB.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMap_::_1_::dtor$3 @ 0x1802B4301 (_Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioStateMap_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180020334 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnost.c)
 */

__int64 __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>(
        _QWORD *a1)
{
  std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,void *>>>(
    a1,
    *a1);
  return std::_Deallocate<16,0>(*a1, 40LL);
}
