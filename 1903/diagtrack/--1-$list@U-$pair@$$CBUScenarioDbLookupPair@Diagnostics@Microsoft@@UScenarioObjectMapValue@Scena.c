/*
 * XREFs of ??1?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAA@XZ @ 0x180072128
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$17 @ 0x180138B3A (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$21 @ 0x180139702 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$21.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAAXXZ @ 0x18007FD84 (-clear@-$list@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@S.c)
 */

void __fastcall std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::~list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>(
        void **a1)
{
  std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::clear();
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
