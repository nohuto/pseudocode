/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801370F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x180032480 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18005565C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x18006EB5C (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x18011C6E4 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D3C0 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ??$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x18013677C (--$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$_List_buy@UCacheListEntry.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180136990 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_180136990.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013758C (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137650 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Splice_same@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x1801379B4 (-_Splice_same@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCache.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180137C28 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnosti_ea_180137C28.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  ULONGLONG v8; // r14
  std::_Ref_count_base *v9; // rcx
  int v10; // eax
  std::_Ref_count_base *v11; // rdx
  std::_Ref_count_base *v12; // rcx
  __int64 *v13; // rdx
  __int64 *v14; // r9
  std::_Ref_count_base *v15; // rcx
  __int64 v16; // rbx
  _QWORD *v17; // r14
  _QWORD *v18; // rsi
  std::_Ref_count_base *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rax
  int v24; // eax
  std::_Ref_count_base *v26[2]; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+48h] [rbp-49h] BYREF
  _Mtx_t v28; // [rsp+58h] [rbp-39h] BYREF
  char v29; // [rsp+60h] [rbp-31h]
  _OWORD *v30; // [rsp+68h] [rbp-29h] BYREF
  std::_Ref_count_base *v31; // [rsp+70h] [rbp-21h] BYREF
  std::_Ref_count_base *v32; // [rsp+78h] [rbp-19h]
  ULONGLONG v33; // [rsp+80h] [rbp-11h]
  _QWORD v34[4]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+17h]
  ULONGLONG UnbiasedTime; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v37; // [rsp+110h] [rbp+7Fh] BYREF

  v34[2] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + 104,
    &v37,
    (__int64)a3);
  v7 = v37;
  if ( v37 == *((_QWORD *)this + 14) )
  {
    v30 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (_QWORD *)this + 13,
      (__int64)v34,
      v6,
      &v30);
    v7 = v34[0];
  }
  else
  {
    v34[0] = v37;
  }
  *(_OWORD *)v26 = 0LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v8 = UnbiasedTime / 0x2710;
  *(_OWORD *)v27 = 0LL;
  v9 = *(std::_Ref_count_base **)(v7 + 40);
  if ( v9 && std::_Ref_count_base::_Incref_nz(v9) )
  {
    v27[0] = *(std::_Ref_count_base **)(v7 + 32);
    v27[1] = *(std::_Ref_count_base **)(v7 + 40);
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    v26,
    (__int64 *)v27);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( !v26[0] )
  {
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(*(&xmmword_180344FF0 + 1));
    if ( (*(int (__fastcall **)(_QWORD, _OWORD *, std::_Ref_count_base **))(**((_QWORD **)&xmmword_180344FE0 + 1) + 16LL))(
           *((_QWORD *)&xmmword_180344FE0 + 1),
           a3,
           v26) < 0 )
    {
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
        (char *)this + 104,
        a3);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>((_QWORD *)a2);
      if ( v26[1] )
        std::_Ref_count_base::_Decref(v26[1]);
      if ( v29 )
      {
        v10 = _Mtx_unlock(v28);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      return a2;
    }
    v11 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 3);
      v11 = v26[1];
    }
    *(std::_Ref_count_base **)(v7 + 32) = v26[0];
    v34[3] = v11;
    v12 = *(std::_Ref_count_base **)(v7 + 40);
    *(_QWORD *)(v7 + 40) = v11;
    if ( v12 )
      std::_Ref_count_base::_Decwref(v12);
    v35 = *((_QWORD *)this + 11);
    *(_QWORD *)(v7 + 48) = v35;
  }
  v13 = (__int64 *)*((_QWORD *)this + 11);
  v14 = *(__int64 **)(v7 + 48);
  if ( v14 == v13 )
  {
    v15 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 2);
      v13 = (__int64 *)*((_QWORD *)this + 11);
      v15 = v26[1];
    }
    v31 = v26[0];
    v32 = v15;
    v33 = v8;
    v16 = *v13;
    v17 = *(_QWORD **)(*v13 + 8);
    v18 = std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Buynode<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
            (__int64)v15,
            (_QWORD *)*v13,
            v17,
            &v31);
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Incsize((__int64)this + 88);
    *(_QWORD *)(v16 + 8) = v18;
    *v17 = v18;
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(v16 + 8);
    v19 = v32;
  }
  else
  {
    v20 = *(_QWORD *)(v7 + 48);
    if ( (__int64 *)*v13 != v14 && *v13 != *v14 )
    {
      std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Splice_same(
        (_DWORD)this + 88,
        *v13,
        (_DWORD)this + 88,
        (_DWORD)v14,
        *v14);
      v20 = *(_QWORD *)(v7 + 48);
    }
    *(_QWORD *)(v20 + 32) = v8;
    v21 = *(_QWORD *)(v7 + 48);
    v22 = v26[0];
    if ( *(std::_Ref_count_base **)(v21 + 16) == v26[0] )
      goto LABEL_35;
    v23 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 2);
      v23 = v26[1];
      v22 = v26[0];
    }
    *(_QWORD *)(v21 + 16) = v22;
    v19 = *(std::_Ref_count_base **)(v21 + 24);
    *(_QWORD *)(v21 + 24) = v23;
  }
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
LABEL_35:
  Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
  *(std::_Ref_count_base **)a2 = v26[0];
  *(std::_Ref_count_base **)(a2 + 8) = v26[1];
  *(_OWORD *)v26 = 0LL;
  if ( v29 )
  {
    v24 = _Mtx_unlock(v28);
    if ( v24 )
      std::_Throw_C_error(v24);
  }
  return a2;
}
