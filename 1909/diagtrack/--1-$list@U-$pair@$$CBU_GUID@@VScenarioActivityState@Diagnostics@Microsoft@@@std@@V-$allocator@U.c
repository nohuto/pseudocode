/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800D33D0
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioActivityState_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioActivityState____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioActivityState_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioActivityState____0____::_1_::dtor$0 @ 0x18010996E (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioActivityState_std--_Uhash_co.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMap_::_1_::dtor$4 @ 0x180139B77 (_Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioStateMap_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800E5020 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>(
        void **a1)
{
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear();
  std::_Deallocate<16,0>(*a1, 0x28uLL);
}
