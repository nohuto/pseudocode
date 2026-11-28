/*
 * XREFs of ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800E9864
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@@Z @ 0x1800E4424 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioP.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800EB504 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x1800E0510 (--$emplace@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800F1410 (-erase@-$list@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4,
        char a5)
{
  __int64 *v5; // r10
  _QWORD *v7; // r11
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  _OWORD *v17; // rdi
  char result; // al
  _BYTE v19[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = a1;
  v5 = a3 + 1;
  v7 = (_QWORD *)a3[1];
  v9 = *a4;
  if ( *a4 != v7 )
  {
    v10 = 0LL;
    v11 = v9 + 2;
    v12 = 2LL;
    do
    {
      v10 ^= *v11++;
      --v12;
    }
    while ( v12 );
    v13 = v10 & a3[6];
    v14 = a3[3];
    v15 = 2 * v13;
    if ( *(_QWORD **)(v14 + 8 * v15 + 8) == v9 )
    {
      if ( *(_QWORD **)(v14 + 8 * v15) == v9 )
      {
        *(_QWORD *)(v14 + 8 * v15) = v7;
        v14 = a3[3];
        v16 = *v5;
      }
      else
      {
        v16 = v9[1];
      }
      *(_QWORD *)(v14 + 8 * v15 + 8) = v16;
    }
    else if ( *(_QWORD **)(v14 + 8 * v15) == v9 )
    {
      *(_QWORD *)(v14 + 8 * v15) = *v9;
    }
    std::list<std::pair<_GUID const,unsigned __int64>>::erase(v5, &v20, v9);
  }
  v17 = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    a3 + 8,
    &v20,
    v17);
  if ( v20 == a3[9] )
    return std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::emplace<_GUID const &,Microsoft::Diagnostics::ScenarioActivityState &>(
             (__int64)(a3 + 8),
             (__int64)v19,
             v17,
             &a5);
  result = a5;
  *(_BYTE *)(v20 + 32) = a5;
  return result;
}
