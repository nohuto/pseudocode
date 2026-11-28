/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007D240
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$1 @ 0x18013873A (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18008ADDC (-clear@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheList.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        void **a1)
{
  std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::clear();
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
