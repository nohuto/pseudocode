/*
 * XREFs of ??$_Insert@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x18014A8BC
 * Callers:
 *     ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014B448 (--4-$insert_iterator@V-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScen.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800B0A38 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1800B0D34 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800CB448 (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x18010706C (--$_Insert@AEBU_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_c.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18014D5CC (-_Check_size@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert<Microsoft::Diagnostics::ScenarioDbLookupPair const &,std::_Not_a_node_tag>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF

  v13[1] = -2LL;
  v6 = std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()(a1, (__int16 *)a3) & *(_QWORD *)(a1 + 48);
  v7 = *std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
          a1,
          v13,
          v6);
  v8 = v7;
  while ( v8 != *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    v7 = *(_QWORD *)(v7 + 8);
    v8 = v7;
    if ( *(_WORD *)a3 == *(_WORD *)(v7 + 16) && *(_QWORD *)(a3 + 8) == *(_QWORD *)(v7 + 24) )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  std::list<_GUID>::_Insert<_GUID const &>(a1 + 8, **(_QWORD **)(a1 + 8), (_OWORD *)a3);
  v10 = **(_QWORD **)(a1 + 8);
  v13[0] = v10;
  v11 = *(_QWORD *)v10;
  if ( v8 != *(_QWORD *)v10 )
  {
    **(_QWORD **)(v10 + 8) = v11;
    **(_QWORD **)(v11 + 8) = v7;
    **(_QWORD **)(v7 + 8) = v10;
    v12 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = v12;
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert_bucket(
    a1,
    v10,
    (__int64 *)v7,
    v6);
  try
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::erase(
      a1,
      v13,
      v13[0]);
    throw;
  }
  return result;
}
