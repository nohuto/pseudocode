/*
 * XREFs of ??1?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001B184
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$2 @ 0x1800B62CA (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$3 @ 0x1800B62DA (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$3.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B6360 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C4B8 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 */

void __fastcall std::unordered_map<unsigned __int64,std::bitset<4>>::~unordered_map<unsigned __int64,std::bitset<4>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1 + 24);
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear(a1 + 8);
  std::_Deallocate<16,0>(*(void **)(a1 + 8), 0x20uLL);
}
