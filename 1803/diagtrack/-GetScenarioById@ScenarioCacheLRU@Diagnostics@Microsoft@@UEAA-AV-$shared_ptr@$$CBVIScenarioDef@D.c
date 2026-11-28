/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180107280
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180043FA8 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x18005C7DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800F0590 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x180106880 (--$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$_List_buy@UCacheListEntry.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180106AA0 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_180106AA0.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801076E4 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180107788 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Splice_same@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@00_K@Z @ 0x180107B10 (-_Splice_same@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCache.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180107D94 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnosti_ea_180107D94.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  ULONGLONG TickCount64; // r14
  std::_Ref_count_base *v9; // rcx
  int v10; // eax
  std::_Ref_count_base *v11; // rdx
  std::_Ref_count_base *v12; // rcx
  __int64 *v13; // rdx
  __int64 *v14; // r9
  std::_Ref_count_base *v15; // rcx
  __int64 v16; // rbx
  char **v17; // r14
  char *v18; // rsi
  std::_Ref_count_base *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rax
  int v24; // eax
  std::_Ref_count_base *v26[2]; // [rsp+38h] [rbp-49h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+48h] [rbp-39h] BYREF
  _Mtx_t v28; // [rsp+58h] [rbp-29h] BYREF
  char v29; // [rsp+60h] [rbp-21h]
  std::_Ref_count_base *v30; // [rsp+68h] [rbp-19h] BYREF
  std::_Ref_count_base *v31; // [rsp+70h] [rbp-11h]
  ULONGLONG v32; // [rsp+78h] [rbp-9h]
  _QWORD v33[4]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+1Fh]
  __int64 v35; // [rsp+E8h] [rbp+67h] BYREF
  _OWORD *v36; // [rsp+100h] [rbp+7Fh] BYREF

  v33[2] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    (__int64)this + 104,
    (__int64)&v35,
    a3);
  v7 = v35;
  if ( v35 == *((_QWORD *)this + 14) )
  {
    v36 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (__int64)this + 104,
      (__int64)v33,
      v6,
      &v36);
    v7 = v33[0];
  }
  else
  {
    v33[0] = v35;
  }
  *(_OWORD *)v26 = 0LL;
  TickCount64 = GetTickCount64();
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
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(xmmword_1802D6898);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)xmmword_1802D6888 + 16LL))(
           xmmword_1802D6888,
           a3,
           v26) < 0 )
    {
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
        (char *)this + 104,
        a3);
      *a2 = 0LL;
      a2[1] = 0LL;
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
    v33[3] = v11;
    v12 = *(std::_Ref_count_base **)(v7 + 40);
    *(_QWORD *)(v7 + 40) = v11;
    if ( v12 )
      std::_Ref_count_base::_Decwref(v12);
    v34 = *((_QWORD *)this + 11);
    *(_QWORD *)(v7 + 48) = v34;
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
    v30 = v26[0];
    v31 = v15;
    v32 = TickCount64;
    v16 = *v13;
    v17 = *(char ***)(*v13 + 8);
    v18 = std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Buynode<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
            (__int64)v15,
            (_QWORD *)*v13,
            v17,
            &v30);
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Incsize((__int64)this + 88);
    *(_QWORD *)(v16 + 8) = v18;
    *v17 = v18;
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(v16 + 8);
    v19 = v31;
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
    *(_QWORD *)(v20 + 32) = TickCount64;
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
  *a2 = v26[0];
  a2[1] = v26[1];
  *(_OWORD *)v26 = 0LL;
  if ( v29 )
  {
    v24 = _Mtx_unlock(v28);
    if ( v24 )
      std::_Throw_C_error(v24);
  }
  return a2;
}
