/*
 * XREFs of ?ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA?BV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBVIScenarioDef@23@AEAUScenarioStorageState@23@AEA_NAEAVScenarioActivityState@23@@Z @ 0x1800E97F8
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@@Z @ 0x1800E4424 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioP.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800EB504 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::ParseQueryScenarioState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _BYTE *a6)
{
  __int64 v8; // rax
  _BYTE *v9; // rcx
  _BYTE *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    a4,
    &v13,
    v8);
  v9 = a5;
  v10 = a6;
  v11 = v13;
  *a5 = 1;
  *v10 = 6;
  if ( v11 != *(_QWORD *)(a4 + 8) )
  {
    *v9 = 0;
    *v10 = *(_BYTE *)(v11 + 32);
  }
  *a2 = v11;
  return a2;
}
