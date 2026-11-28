/*
 * XREFs of ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013653C
 * Callers:
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180136174 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801363F4 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800BB148 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D5B10 (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  ULONGLONG v2; // rbp
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // r10
  void *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  ULONGLONG v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  QueryUnbiasedInterruptTime(&v11);
  v2 = v11 / 0x2710;
  while ( *((_QWORD *)this + 11) > (unsigned __int64)*((unsigned int *)this + 42) )
  {
    v3 = *((unsigned int *)this + 41);
    v4 = *(_QWORD *)(*((_QWORD *)this + 10) + 8LL);
    if ( v2 - *(_QWORD *)(v4 + 48) <= v3 )
      break;
    v5 = v4 + 16;
    if ( *(_QWORD *)(v4 + 48) == -1LL )
      break;
    v6 = std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()(v3, (__int16 *)(v4 + 16)) & *((_QWORD *)this + 18);
    while ( 1 )
    {
      v7 = std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
             (__int64)this + 96,
             &v11,
             v6);
      if ( v8 == *v7 )
        break;
      if ( *(_WORD *)(v8 + 16) == *(_WORD *)v5 && *(_QWORD *)(v5 + 8) == *(_QWORD *)(v8 + 24) )
        goto LABEL_11;
    }
    v8 = *((_QWORD *)this + 13);
LABEL_11:
    if ( v8 != *((_QWORD *)this + 13) )
      *(_QWORD *)(v8 + 48) = *((_QWORD *)this + 10);
    v9 = *(void **)(*((_QWORD *)this + 10) + 8LL);
    **((_QWORD **)v9 + 1) = *(_QWORD *)v9;
    *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *((_QWORD *)v9 + 1);
    --*((_QWORD *)this + 11);
    v10 = (std::_Ref_count_base *)*((_QWORD *)v9 + 5);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)0x38);
  }
}
