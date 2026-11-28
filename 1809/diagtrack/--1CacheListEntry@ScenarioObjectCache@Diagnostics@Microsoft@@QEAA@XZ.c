/*
 * XREFs of ??1CacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088E04
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement_::_1_::dtor$2 @ 0x180136528 (_Microsoft--Diagnostics--ScenarioObjectCache--PerformCacheManagement_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry::~CacheListEntry(
        Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
