/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C
 * Callers:
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1800E4A08 (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800E5034 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?GetScenarioTriggerThrottledKeywords@ScenarioManager@Diagnostics@Microsoft@@QEAA_KAEBU_GUID@@@Z @ 0x1800E7938 (-GetScenarioTriggerThrottledKeywords@ScenarioManager@Diagnostics@Microsoft@@QEAA_KAEBU_GUID@@@Z.c)
 *     ?ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA?BV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBVIScenarioDef@23@AEAUScenarioStorageState@23@AEA_NAEAVScenarioActivityState@23@@Z @ 0x1800E97F8 (-ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA-BV-$_List_iterator@V-$_List.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800E9864 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E9B08 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800EBEB8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180107280 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801076E4 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@9@@std@@@Z @ 0x1801077E0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV-$unordered_map@U_GUID@@VScen.c)
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@5@@Z @ 0x18011741C (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E2FC (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTrac.c)
 *     ?RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013FD94 (-RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18013FEB0 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180151EE4 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801C3EC4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C42C4 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r10
  _QWORD *v11; // r11
  __int64 v12; // rax
  __int64 v13; // rax
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v6 = a3;
  v7 = 2LL;
  do
  {
    v4 ^= *v6++;
    --v7;
  }
  while ( v7 );
  v8 = v4 & *(_QWORD *)(a1 + 48);
  do
  {
    v9 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                     a1,
                     &v15,
                     v8);
    if ( v10 == *v9 )
    {
      *v11 = *(_QWORD *)(a1 + 8);
      return v11;
    }
    v12 = *(_QWORD *)(v10 + 16) - *a3;
    if ( !v12 )
      v12 = *(_QWORD *)(v10 + 24) - a3[1];
  }
  while ( v12 );
  v13 = *a3 - *(_QWORD *)(v10 + 16);
  if ( *a3 == *(_QWORD *)(v10 + 16) )
    v13 = a3[1] - *(_QWORD *)(v10 + 24);
  if ( v13 )
    v10 = *(_QWORD *)(a1 + 8);
  *v11 = v10;
  return v11;
}
