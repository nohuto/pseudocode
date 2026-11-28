/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180126DF4
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1801EAA20 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180224AC8 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18003C4B0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  _QWORD *i; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v13, &v14);
  v6 = a1[3];
  v7 = a1[1];
  for ( i = *(_QWORD **)(v6 + 16 * (v13 & a1[6])); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v6 + 16 * (v13 & a1[6])) == v7 )
      v9 = (_QWORD *)a1[1];
    else
      v9 = **(_QWORD ***)(v6 + 16 * (v13 & a1[6]) + 8);
    if ( i == v9 )
    {
      *a2 = v7;
      return a2;
    }
    v10 = i[2] - *(_QWORD *)a3;
    if ( !v10 )
      v10 = i[3] - *(_QWORD *)(a3 + 8);
    if ( !v10 )
      break;
  }
  v11 = *(_QWORD *)a3 - i[2];
  if ( *(_QWORD *)a3 == i[2] )
    v11 = *(_QWORD *)(a3 + 8) - i[3];
  if ( v11 )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
