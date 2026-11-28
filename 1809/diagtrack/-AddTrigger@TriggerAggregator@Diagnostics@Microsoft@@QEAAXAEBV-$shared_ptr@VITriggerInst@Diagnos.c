/*
 * XREFs of ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C97BC
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18006E118 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180095650 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$_Buynode@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18009D288 (--$_Buynode@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VTenant@Diagnostic.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVITriggerInst@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x1800BAB3C (-_Buynode0@-$_List_alloc@U-$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocato.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800BB2A4 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B97DC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ??$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x1801C8750 (--$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@@Z @ 0x1801C89FC (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloca_ea_1801C89FC.c)
 *     ??$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA?AV?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@0@$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1801C8E04 (--$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA-AV-$unique_ptr@UA.c)
 *     ??_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801C9690 (--_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801CA5EC (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1801CAD0C (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger(__int64 a1, __int64 *a2)
{
  _FILETIME v4; // rbx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __m128i *FullyQualifiedName; // rax
  char *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  void **v11; // rcx
  __int64 v12; // rbx
  Microsoft::Diagnostics::TriggerAggregator *v13; // rcx
  const char *v14; // r9
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-B8h] BYREF
  char v17; // [rsp+38h] [rbp-B0h]
  _FILETIME v18; // [rsp+40h] [rbp-A8h] BYREF
  int v19; // [rsp+48h] [rbp-A0h]
  __int128 v20; // [rsp+50h] [rbp-98h] BYREF
  __int128 v21; // [rsp+60h] [rbp-88h]
  __int64 v22; // [rsp+70h] [rbp-78h]
  __int64 v23; // [rsp+78h] [rbp-70h] BYREF
  void *v24[2]; // [rsp+80h] [rbp-68h] BYREF
  __int128 v25; // [rsp+90h] [rbp-58h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  _Mtx_t v27; // [rsp+B8h] [rbp-30h] BYREF
  char v28; // [rsp+C0h] [rbp-28h]
  __int64 v29; // [rsp+C8h] [rbp-20h]
  __int128 v30; // [rsp+D0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+F0h] [rbp+8h] BYREF

  v29 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v27,
      (struct _Mtx_internal_imp_t *)(a1 + 16));
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = SystemTimeAsFileTime;
    if ( !*(_DWORD *)(*a2 + 544) )
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 112);
    v18 = v4;
    v19 = *(_DWORD *)(*a2 + 544);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy(&v20);
    LODWORD(v23) = 0;
    v24[0] = 0LL;
    v24[1] = 0LL;
    v24[0] = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ITriggerInst *>>::_Buynode0(v5, 0LL, 0LL);
    v25 = 0LL;
    v26 = 0LL;
    *(float *)&v23 = FLOAT_1_0;
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
      &v23,
      8LL);
    v6 = std::make_unique<Microsoft::Diagnostics::AggregationTableEntry,Microsoft::Diagnostics::AggregationTableEntry,0>(
           &SystemTimeAsFileTime,
           (__int64)&v18);
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v30);
    v8 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buynode<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
           (_QWORD *)(a1 + 96),
           FullyQualifiedName,
           v6);
    std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::_Insert_nohint<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>> &,std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *> *>(
      (__int64 *)(a1 + 96),
      (__int64)&v16,
      v9,
      (__int64 *)v8 + 4,
      (Microsoft::Diagnostics::AggregationTableEntry **)v8);
    if ( SystemTimeAsFileTime )
      Microsoft::Diagnostics::AggregationTableEntry::`scalar deleting destructor'(*(Microsoft::Diagnostics::AggregationTableEntry **)&SystemTimeAsFileTime);
    if ( (_QWORD)v25 )
    {
      std::_Deallocate<16,0>((void *)v25, (const struct std::nothrow_t *)((v26 - v25) & 0xFFFFFFFFFFFFFFF8uLL));
      v25 = 0LL;
      v26 = 0LL;
    }
    std::list<Microsoft::Diagnostics::ITriggerInst *>::clear((__int64)v24);
    std::_Deallocate<16,0>(v24[0], (const struct std::nothrow_t *)0x18);
    while ( v22 )
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(&v20);
    v10 = v21;
    v11 = (void **)*((_QWORD *)&v20 + 1);
    if ( (_QWORD)v21 )
    {
      do
      {
        if ( v11[--v10] )
        {
          std::_Deallocate<16,0>(v11[v10], (const struct std::nothrow_t *)0x10);
          v11 = (void **)*((_QWORD *)&v20 + 1);
        }
      }
      while ( v10 );
      v10 = v21;
    }
    if ( v11 )
      std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(8 * v10));
    *(_QWORD *)&v21 = 0LL;
    *((_QWORD *)&v20 + 1) = 0LL;
    std::_Deallocate<16,0>((void *)v20, (const struct std::nothrow_t *)0x10);
    v12 = *(_QWORD *)(v16 + 64);
    SystemTimeAsFileTime = (_FILETIME)*a2;
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Insert<Microsoft::Diagnostics::ITriggerInst *,std::_Not_a_node_tag>(
      v12 + 56,
      (__int64)&v16,
      (Microsoft::Diagnostics::ITriggerInst **)&SystemTimeAsFileTime);
    if ( v17 )
      Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(v13, a2, v12);
    else
      Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        v13,
        (struct Microsoft::Diagnostics::ITriggerInst *)*a2,
        *(struct Microsoft::Diagnostics::ITriggerInst **)(v16 + 16));
    if ( v28 )
    {
      v15 = _Mtx_unlock(v27);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v14);
  }
}
