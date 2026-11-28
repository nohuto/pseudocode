/*
 * XREFs of ??$emplace@AEBU_GUID@@W4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@ScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x1801093B0
 * Callers:
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x18011429C (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180116DA0 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??$_Buynode@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@?$_List_buy@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x180105930 (--$_Buynode@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@-$_List_buy@U-$pair@$$C.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180106F00 (--$_Insert@AEAU-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$_List_u.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x18011C5E0 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allo.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::emplace<_GUID const &,enum Microsoft::Diagnostics::ScenarioActivityState::_enumerated>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3,
        _BYTE *a4)
{
  __int64 **v4; // r14
  _QWORD **v5; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx

  v4 = (__int64 **)(a1 + 1);
  v5 = (_QWORD **)a1[1];
  v8 = (__int64)*v5;
  v9 = (_QWORD *)(*v5)[1];
  v10 = std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Buynode<_GUID const &,Microsoft::Diagnostics::ScenarioActivityState &>(
          (__int64)a1,
          *v5,
          v9,
          a3,
          a4);
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Incsize(v4);
  *(_QWORD *)(v8 + 8) = v10;
  *v9 = v10;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Insert<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>(
    a1,
    a2,
    (_QWORD *)(**v4 + 16),
    **v4);
  return a2;
}
