/*
 * XREFs of ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801363F4
 * Callers:
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1800D6874 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180137DD4 (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180139090 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801398CC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180139EFC (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013A384 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180149E18 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014D360 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Incsize@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BB268 (-_Incsize@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheL.c)
 *     ??$_Buynode@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180135EF0 (--$_Buynode@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$_List_buy@UCacheListEn.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013653C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Splice_same@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x180136674 (-_Splice_same@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCa.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD **v8; // r15
  __int64 *v9; // rcx
  __int64 *v10; // r9
  _QWORD *v11; // rbx
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  __int128 v17; // [rsp+38h] [rbp-50h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h]
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-38h]
  __int64 v20; // [rsp+58h] [rbp-30h]

  v8 = (_QWORD **)((char *)this + 80);
  v9 = (__int64 *)*((_QWORD *)this + 10);
  v10 = *(__int64 **)(a3 + 16);
  if ( v10 == v9 )
  {
    v17 = *a2;
    v18 = *(_QWORD *)a4;
    v19 = *(std::_Ref_count_base **)(a4 + 8);
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    v20 = a5;
    v11 = (_QWORD *)**v8;
    v12 = (_QWORD *)v11[1];
    v13 = std::_List_buy<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Buynode<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
            (__int64)v9,
            v11,
            v12,
            (__int64)&v17);
    std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Incsize((__int64)v8);
    v11[1] = v13;
    *v12 = v13;
    *(_QWORD *)(a3 + 16) = v11[1];
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  else
  {
    v14 = *(_QWORD *)(a3 + 16);
    if ( (__int64 *)*v9 != v10 && *v9 != *v10 )
    {
      std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Splice_same(
        (_DWORD)v8,
        *v9,
        (_DWORD)v8,
        (_DWORD)v10,
        *v10);
      v14 = *(_QWORD *)(a3 + 16);
    }
    *(_QWORD *)(v14 + 48) = a5;
    v15 = (_QWORD *)(*(_QWORD *)(a3 + 16) + 32LL);
    if ( *v15 != *(_QWORD *)a4 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v15,
        (__int64 *)a4);
  }
  Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
  v16 = *(std::_Ref_count_base **)(a4 + 8);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
