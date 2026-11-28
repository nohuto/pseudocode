/*
 * XREFs of ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180136D90
 * Callers:
 *     ??_GScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180136F80 (--_GScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAAXXZ @ 0x180094980 (-clear@-$list@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@S.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800EA494 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180137A5C (-clear@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::~ScenarioCacheLRU(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 40),
    a2,
    a3,
    a4);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 34));
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear((__int64)(this + 32));
  std::_Deallocate<16,0>(this[32], (const struct std::nothrow_t *)0x28);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 21));
  v5 = this[16];
  if ( v5 )
  {
    std::_Deallocate<16,0>(
      v5,
      (const struct std::nothrow_t *)(((_BYTE *)this[18] - (_BYTE *)v5) & 0xFFFFFFFFFFFFFFF8uLL));
    this[16] = 0LL;
    this[17] = 0LL;
    this[18] = 0LL;
  }
  std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::clear((__int64)(this + 14));
  std::_Deallocate<16,0>(this[14], (const struct std::nothrow_t *)0x38);
  std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::clear(this + 11);
  std::_Deallocate<16,0>(this[11], (const struct std::nothrow_t *)0x28);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
