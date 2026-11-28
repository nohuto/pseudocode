/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@7@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18010F970
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18010F680 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18002C410 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18010FD40 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_Hash@V-$_Uma.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>::_Try_emplace<_GUID const &,>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // r9
  unsigned __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *i; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  unsigned __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v15 = 0LL;
  v16[0] = 0LL;
  SpookyHash::Short((char *)a3, 0x10uLL, v16, &v15);
  v6 = a1[3];
  v7 = 2 * (v16[0] & a1[6]);
  v8 = (_QWORD *)a1[1];
  for ( i = *(_QWORD **)(v6 + 16 * (v16[0] & a1[6])); ; i = (_QWORD *)*i )
  {
    v10 = *(_QWORD **)(v6 + 16 * (v16[0] & a1[6])) == v8
        ? (_QWORD *)a1[1]
        : **(_QWORD ***)(v6 + 16 * (v16[0] & a1[6]) + 8);
    if ( i == v10 )
      break;
    v11 = i[2] - *(_QWORD *)a3;
    if ( !v11 )
      v11 = i[3] - *(_QWORD *)(a3 + 8);
    if ( !v11 )
    {
      v12 = *(_QWORD *)a3 - i[2];
      if ( *(_QWORD *)a3 == i[2] )
        v12 = *(_QWORD *)(a3 + 8) - i[3];
      if ( !v12 )
      {
        v13 = (_QWORD *)a1[1];
        v8 = i;
        goto LABEL_14;
      }
      break;
    }
  }
  v13 = (_QWORD *)a1[1];
LABEL_14:
  if ( v8 == v13 )
  {
    v15 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      a1,
      a2,
      v7,
      &v15);
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
