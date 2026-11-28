/*
 * XREFs of ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18014FBB0
 * Callers:
 *     _lambda_6439772937d0aab5f20c1b53301b4618_::operator() @ 0x180150310 (_lambda_6439772937d0aab5f20c1b53301b4618_--operator().c)
 * Callees:
 *     ?_Incsize@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18011C28C (-_Incsize@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair.c)
 *     ??$_Insert@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18014A754 (--$_Insert@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_List_unchecked_const_iterator@V-$.c)
 *     ??$_Buynode@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_List_buy@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18014F58C (--$_Buynode@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_List_buy@UScenarioDbLookupP.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 *a4)
{
  __int64 **v4; // r14
  _QWORD **v5; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx

  v4 = (__int64 **)(a1 + 8);
  v5 = *(_QWORD ***)(a1 + 8);
  v8 = (__int64)*v5;
  v9 = (_QWORD *)(*v5)[1];
  v10 = std::_List_buy<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Buynode<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
          a1,
          *v5,
          v9,
          a3,
          a4);
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Incsize((__int64)v4);
  *(_QWORD *)(v8 + 8) = v10;
  *v9 = v10;
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert<Microsoft::Diagnostics::ScenarioDbLookupPair const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>(
    a1,
    a2,
    **v4 + 16,
    **v4);
  return a2;
}
