/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180106EA0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$2 @ 0x180106DE4 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180107BEC (-clear@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        char **a1)
{
  std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::clear();
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
