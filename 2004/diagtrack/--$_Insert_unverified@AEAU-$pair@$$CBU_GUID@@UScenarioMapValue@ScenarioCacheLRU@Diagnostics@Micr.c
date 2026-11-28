/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18010FE44
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x18010F578 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@M.c)
 * Callees:
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18002D7A0 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x1801100E8 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Micr.c)
 *     ?erase@?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@@Z @ 0x180110170 (-erase@-$list@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@S.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 result; // rax
  __int64 v18; // rax
  __int64 *v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rcx
  char v23; // [rsp+60h] [rbp+18h] BYREF
  __int64 v24; // [rsp+68h] [rbp+20h]

  v24 = a4;
  v8 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()((__int64)a1, (char *)a3);
  try
  {
    v9 = a1[6] & v8;
    v10 = 2 * v9;
    v11 = a1[3];
    v12 = (_QWORD *)a1[1];
    if ( v12 != *(_QWORD **)(v11 + 16 * v9) )
    {
      v12 = **(_QWORD ***)(v11 + 16 * (a1[6] & v8) + 8);
      while ( v12 != *(_QWORD **)(v11 + 16 * v9) )
      {
        v12 = (_QWORD *)v12[1];
        v18 = *(_QWORD *)a3 - v12[2];
        if ( *(_QWORD *)a3 == v12[2] )
          v18 = *(_QWORD *)(a3 + 8) - v12[3];
        if ( !v18 )
        {
          std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::erase(
            a1 + 1,
            &v23,
            a4);
          *(_QWORD *)a2 = v12;
          *(_BYTE *)(a2 + 8) = 0;
          return a2;
        }
      }
    }
    v13 = *(_QWORD *)a4;
    if ( v12 != *(_QWORD **)a4 )
    {
      **(_QWORD **)(a4 + 8) = v13;
      **(_QWORD **)(v13 + 8) = v12;
      *(_QWORD *)v12[1] = a4;
      v14 = v12[1];
      v12[1] = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v13 + 8) = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(a4 + 8) = v14;
    }
    v15 = a1[3];
    v16 = *(_QWORD **)(v15 + 16 * v9);
    if ( v16 == (_QWORD *)a1[1] )
    {
      *(_QWORD *)(v15 + 16 * v9) = a4;
      *(_QWORD *)(a1[3] + 16 * v9 + 8) = a4;
    }
    else
    {
      v19 = (__int64 *)(v15 + 16 * v9);
      if ( v16 == v12 )
      {
        *v19 = a4;
      }
      else
      {
        v20 = (__int64 *)v19[1];
        v21 = *v20;
        v19[1] = *v20;
        if ( v21 != a4 )
          *(_QWORD *)(a1[3] + 8 * v10 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v10 + 8) + 8LL);
      }
    }
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
      a1,
      (__int64)&v23,
      v24);
    throw;
  }
  return result;
}
