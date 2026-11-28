/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180139778
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$2 @ 0x1801396F2 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18013A45C (-clear@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        void **a1)
{
  std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::clear();
  std::_Deallocate<16,0>(*a1, 0x28uLL);
}
