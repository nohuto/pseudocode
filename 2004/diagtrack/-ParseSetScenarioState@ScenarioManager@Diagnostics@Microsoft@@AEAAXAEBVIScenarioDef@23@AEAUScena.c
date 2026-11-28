/*
 * XREFs of ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x18002E300
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180024D24 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18002F300 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800831F8 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18002CDF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18002DAC4 (--$_Insert_unverified@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-.c)
 *     ??$emplace_front@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x18002E4C4 (--$emplace_front@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@-$list@U-$pair@$$C.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(
        unsigned __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // r14
  char *v11; // rax
  char *v12; // rbx
  _QWORD ****v13; // rdi
  __int64 v14; // r9
  __int64 result; // rax
  _QWORD *i; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _BYTE v22[16]; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp+28h] BYREF

  v23 = a1;
  if ( a4 != a3[1] )
  {
    v24 = 0LL;
    v23 = 0LL;
    SpookyHash::Hash128((char *)(a4 + 16), 0x10uLL, &v23, &v24);
    v8 = a3[3];
    v9 = 2 * (v23 & a3[6]);
    if ( *(_QWORD *)(v8 + 16 * (v23 & a3[6]) + 8) == a4 )
    {
      if ( *(_QWORD *)(v8 + 16 * (v23 & a3[6])) == a4 )
      {
        *(_QWORD *)(v8 + 16 * (v23 & a3[6])) = a3[1];
        v8 = a3[3];
        v21 = a3[1];
      }
      else
      {
        v21 = *(_QWORD *)(a4 + 8);
      }
      *(_QWORD *)(v8 + 8 * v9 + 8) = v21;
    }
    else if ( *(_QWORD *)(v8 + 16 * (v23 & a3[6])) == a4 )
    {
      *(_QWORD *)(v8 + 16 * (v23 & a3[6])) = *(_QWORD *)a4;
    }
    **(_QWORD **)(a4 + 8) = *(_QWORD *)a4;
    *(_QWORD *)(*(_QWORD *)a4 + 8LL) = *(_QWORD *)(a4 + 8);
    --a3[2];
    std::_Deallocate<16,0>(a4, 40LL);
  }
  v10 = a3 + 8;
  v11 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  v24 = 0LL;
  v23 = 0LL;
  v12 = v11;
  SpookyHash::Hash128(v11, 0x10uLL, &v23, &v24);
  v13 = (_QWORD ****)(a3 + 9);
  v14 = v10[3];
  result = v10[1];
  for ( i = *(_QWORD **)(v14 + 16 * (v23 & v10[6])); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v14 + 16 * (v23 & v10[6])) == result )
      v17 = (_QWORD *)v10[1];
    else
      v17 = **(_QWORD ***)(v14 + 16 * (v23 & v10[6]) + 8);
    if ( i == v17 )
      goto LABEL_16;
    v18 = i[2] - *(_QWORD *)v12;
    if ( !v18 )
      v18 = i[3] - *((_QWORD *)v12 + 1);
    if ( !v18 )
      break;
  }
  v19 = *(_QWORD *)v12 - i[2];
  if ( *(_QWORD *)v12 == i[2] )
    v19 = *((_QWORD *)v12 + 1) - i[3];
  if ( v19 )
  {
LABEL_16:
    v20 = (_QWORD *)v10[1];
    goto LABEL_17;
  }
  result = (__int64)i;
  v20 = *v13;
LABEL_17:
  if ( (_QWORD *)result == v20 )
  {
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::emplace_front<_GUID const &,Microsoft::Diagnostics::ScenarioActivityState &>(
      v10 + 1,
      v12,
      &a5);
    return std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>(
             v10,
             (__int64)v22,
             (__int64)(**v13 + 2),
             **v13);
  }
  else
  {
    *(_BYTE *)(result + 32) = a5;
  }
  return result;
}
