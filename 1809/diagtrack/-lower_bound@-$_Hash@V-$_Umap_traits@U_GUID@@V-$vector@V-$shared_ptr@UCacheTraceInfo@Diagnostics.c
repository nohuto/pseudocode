/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D464
 * Callers:
 *     ?ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBVIScenarioDef@23@AEBUScenarioStorageState@23@AEA_NAEAVScenarioActivityState@23@@Z @ 0x180114A74 (-ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA-AV-$_List_const_iterator@V-.c)
 *     ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801373F0 (-GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AVScenarioActivityState@23@AEBU_G.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 * Callees:
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18010D380 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *i; // r9
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v6 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()((__int64)a1, (char *)a3);
  v7 = a1[3];
  v8 = a1[6] & v6;
  v9 = a1[1];
  v10 = 2 * v8;
  for ( i = *(_QWORD **)(v7 + 16 * v8); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v7 + 8 * v10) == v9 )
      v12 = (_QWORD *)a1[1];
    else
      v12 = **(_QWORD ***)(v7 + 8 * v10 + 8);
    if ( i == v12 )
    {
      *a2 = v9;
      return a2;
    }
    v13 = i[2] - *(_QWORD *)a3;
    if ( !v13 )
      v13 = i[3] - *(_QWORD *)(a3 + 8);
    if ( !v13 )
      break;
  }
  v14 = *(_QWORD *)a3 - i[2];
  if ( *(_QWORD *)a3 == i[2] )
    v14 = *(_QWORD *)(a3 + 8) - i[3];
  if ( v14 )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
