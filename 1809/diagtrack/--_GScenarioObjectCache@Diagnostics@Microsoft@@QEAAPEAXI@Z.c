/*
 * XREFs of ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A0F8
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C3B4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?clear@?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAAXXZ @ 0x180094980 (-clear@-$list@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@S.c)
 *     ?clear@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800949E8 (-clear@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheList.c)
 */

Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 17) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
  }
  std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::clear((char *)this + 104);
  std::_Deallocate<16,0>(*((void **)this + 13), (const struct std::nothrow_t *)0x38);
  std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::clear((char *)this + 80);
  std::_Deallocate<16,0>(*((void **)this + 10), (const struct std::nothrow_t *)0x38);
  _Mtx_destroy_in_situ(this);
  operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
