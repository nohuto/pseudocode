/*
 * XREFs of ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FEE7C
 * Callers:
 *     ?ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E6680 (-ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801ADF20 (-StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUsageAnalyzer@23@@Z @ 0x1801F9A48 (--$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@1.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802020C8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18005053C (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800BB2A4 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801FD83C (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FDBB8 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FDC20 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1802037E4 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180203828 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1802038B0 (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@0@Z @ 0x1802039E4 (-erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180203A98 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180203CE0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG TickCount64; // r15
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *v18; // rax
  __int64 *v19; // rdi
  __int64 *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int8 *v24; // [rsp+30h] [rbp-89h] BYREF
  __int64 v25; // [rsp+38h] [rbp-81h] BYREF
  char v26; // [rsp+40h] [rbp-79h]
  void *v27[2]; // [rsp+48h] [rbp-71h] BYREF
  void *v28[3]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v29; // [rsp+70h] [rbp-49h]
  __int64 v30; // [rsp+78h] [rbp-41h]
  __int64 v31; // [rsp+80h] [rbp-39h]
  __int64 v32; // [rsp+88h] [rbp-31h]
  __int64 v33; // [rsp+90h] [rbp-29h]
  _BYTE v34[8]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v35[8]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-11h]
  __int64 v37; // [rsp+B0h] [rbp-9h]
  _BYTE v38[24]; // [rsp+B8h] [rbp-1h] BYREF
  void *v39; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v40; // [rsp+138h] [rbp+7Fh] BYREF

  v28[2] = (void *)-2LL;
  TickCount64 = GetTickCount64();
  v3 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  if ( v3 )
    std::_Throw_C_error(v3);
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::clear((char *)this + 440);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 54,
    8LL);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (char *)this + 432,
    &v40,
    &Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey);
  v29 = *((_QWORD *)this + 55);
  v5 = v40;
  if ( v40 == v29 )
  {
    v24 = &Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey;
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
      (__int64)this + 432,
      (__int64)&v25,
      v4,
      (_OWORD **)&v24);
    v5 = v25;
  }
  else
  {
    v25 = v40;
    v26 = 0;
  }
  *(_DWORD *)(v5 + 32) = 0;
  *(_DWORD *)(v5 + 36) = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((_QWORD *)(v5 + 48));
  *(_QWORD *)(v5 + 40) = TickCount64;
  v6 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  if ( v7 )
    std::_Throw_C_error(v7);
  memset_0(v27, 0, 0x20uLL);
  v8 = Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *)v27);
  v9 = (__int64 *)((char *)this + 576);
  if ( (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 576) != v8 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::clear((char *)this + 576);
    v30 = *v9;
    v10 = v30;
    *v9 = *(_QWORD *)v8;
    *(_QWORD *)v8 = v10;
    v31 = *((_QWORD *)this + 73);
    v11 = v31;
    *((_QWORD *)this + 73) = *((_QWORD *)v8 + 1);
    *((_QWORD *)v8 + 1) = v11;
  }
  v12 = (__int64 *)((char *)this + 592);
  v13 = (__int64 *)((char *)v8 + 16);
  if ( (__int64 *)((char *)this + 592) != v13 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear(v12);
    v32 = *v12;
    v14 = v32;
    *v12 = *v13;
    *v13 = v14;
    v33 = *((_QWORD *)this + 75);
    v15 = v33;
    *((_QWORD *)this + 75) = v13[1];
    v13[1] = v15;
  }
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::erase(
    v28,
    v34,
    *(_QWORD *)v28[0]);
  std::_Deallocate<16,0>(v28[0], (const struct std::nothrow_t *)0x50);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::erase(
    v27,
    v35,
    *(_QWORD *)v27[0]);
  std::_Deallocate<16,0>(v27[0], (const struct std::nothrow_t *)0x80);
  v16 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  if ( v16 )
    std::_Throw_C_error(v16);
  v17 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  if ( v17 )
    std::_Throw_C_error(v17);
  memset_0(v38, 0, 0x28uLL);
  v18 = Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *)v38);
  *((_OWORD *)this + 43) = *(_OWORD *)v18;
  *((_QWORD *)this + 88) = *((_QWORD *)v18 + 2);
  v19 = (__int64 *)((char *)this + 712);
  v20 = (__int64 *)((char *)v18 + 24);
  if ( (char *)this + 712 != (char *)v18 + 24 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 712);
    v36 = *v19;
    v21 = v36;
    *v19 = *v20;
    *v20 = v21;
    v37 = *((_QWORD *)this + 90);
    v22 = v37;
    *((_QWORD *)this + 90) = v20[1];
    v20[1] = v22;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear(&v39);
  std::_Deallocate<16,0>(v39, (const struct std::nothrow_t *)0x70);
  v23 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  if ( v23 )
    std::_Throw_C_error(v23);
  _InterlockedExchange64((volatile __int64 *)this + 43, TickCount64);
}
