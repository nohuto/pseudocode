/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x18014D02C
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::_Insert_Microsoft::Diagnostics::ScenarioDbLookupPair_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ScenarioDbLookupPair____std::_Iterator_base0____::_1_::catch$30 @ 0x18014A44D (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uh_ea_18014A44D.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::_Insert_Microsoft::Diagnostics::ScenarioDbLookupPair_const_&___ptr64_std::_Not_a_node_tag__::_1_::catch$30 @ 0x18014A5AF (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uh_ea_18014A5AF.c)
 * Callees:
 *     ?erase@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18001CA70 (-erase@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D5B10 (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *result; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>::operator()((__int64)a1, (__int16 *)(a3 + 16));
  v7 = a1[3];
  v8 = 2 * (v6 & a1[6]);
  if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6]) + 8) == a3 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6])) == a3 )
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = a1[1];
      v7 = a1[3];
      v9 = a1[1];
    }
    else
    {
      v9 = *(_QWORD *)(a3 + 8);
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6])) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = *(_QWORD *)a3;
  }
  v10 = *std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase((__int64)(a1 + 1), &v12, (__int64 *)a3);
  result = a2;
  *a2 = v10;
  return result;
}
