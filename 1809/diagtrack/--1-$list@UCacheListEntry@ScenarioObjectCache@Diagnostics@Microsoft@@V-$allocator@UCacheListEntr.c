/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180088690
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$1 @ 0x180136115 (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800949E8 (-clear@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheList.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        void **a1)
{
  std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x38);
}
