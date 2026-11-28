/*
 * XREFs of ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18008FE90
 * Callers:
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18002F564 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180031390 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18003526C (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18010059C (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801014CC (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801021F0 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801B9BE8 (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180039C40 (-lower_bound@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjec.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x18012BF50 (--$_Insert@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Sc.c)
 *     ?pop_back@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180135E44 (-pop_back@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rcx
  ULONGLONG v15; // rbx
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  std::_Ref_count_base *v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp+8h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v8 = *(__int64 **)(a1 + 80);
  v9 = *(__int64 **)(a3 + 16);
  if ( v9 == v8 )
  {
    v19 = *a2;
    v20 = *(_QWORD *)a4;
    v21 = *(std::_Ref_count_base **)(a4 + 8);
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    v22 = a5;
    v18 = **(_QWORD **)(a1 + 80);
    std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Insert<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
      a1 + 80,
      v18,
      &v19);
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v18 + 8);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
  else
  {
    v10 = *v8;
    v11 = *v9;
    v12 = *(_QWORD *)(a3 + 16);
    if ( (__int64 *)v10 != v9 && v10 != v11 )
    {
      *(_QWORD *)v9[1] = v11;
      **(_QWORD **)(v11 + 8) = v10;
      **(_QWORD **)(v10 + 8) = v9;
      v13 = *(_QWORD *)(v10 + 8);
      *(_QWORD *)(v10 + 8) = *(_QWORD *)(v11 + 8);
      *(_QWORD *)(v11 + 8) = v9[1];
      v9[1] = v13;
      v12 = *(_QWORD *)(a3 + 16);
    }
    *(_QWORD *)(v12 + 48) = a5;
    v14 = (_QWORD *)(*(_QWORD *)(a3 + 16) + 32LL);
    if ( *v14 != *(_QWORD *)a4 )
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        v14,
        (__int64 *)a4);
  }
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v15 = UnbiasedTime / 0x2710;
  while ( *(_QWORD *)(a1 + 88) > (unsigned __int64)*(unsigned int *)(a1 + 168) )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
    if ( v15 - *(_QWORD *)(v17 + 48) <= *(unsigned int *)(a1 + 164) || *(_QWORD *)(v17 + 48) == -1LL )
      break;
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::lower_bound(
      (_QWORD *)(a1 + 96),
      (__int64 **)&UnbiasedTime,
      v17 + 16);
    if ( UnbiasedTime != *(_QWORD *)(a1 + 104) )
      *(_QWORD *)(UnbiasedTime + 48) = *(_QWORD *)(a1 + 80);
    std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::pop_back(a1 + 80);
  }
  v16 = *(std::_Ref_count_base **)(a4 + 8);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
