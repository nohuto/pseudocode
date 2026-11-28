/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UProcessKey@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18006B764
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006A3D0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006A690 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006A8E4 (-GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScenarioDbL.c)
 *     ??$_Insert_unverified@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x18006B080 (--$_Insert_unverified@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180111F10 (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 *     ??$_Insert_at@AEBKU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEBKU_Not_a_node_tag@1@@Z @ 0x1801D77EC (--$_Insert_at@AEBKU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@.c)
 *     ??$_Insert@U_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU_GUID@@@Z @ 0x1801FC8C8 (--$_Insert@U_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_cons.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x180293A5C (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 *     _std::_Tree_std::_Tset_traits_long_std::less_long__std::allocator_long__0___::_Buynode_long_const_&__::_1_::dtor$0 @ 0x1802AD0C0 (_std--_Tree_std--_Tset_traits_long_std--less_long__std--allocator_long__0___--_Buynode_long_cons.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$54 @ 0x1802AD300 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802AD300.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetAllTransitionDbKeys_::_1_::dtor$2 @ 0x1802AE228 (_Microsoft--Diagnostics--TransitionDef--GetAllTransitionDbKeys_--_1_--dtor$2.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::_Insert_unverified_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::_Not_a_node_tag__::_1_::dtor$0 @ 0x1802AE320 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uh_ea_1802AE320.c)
 *     _Microsoft::Diagnostics::EscalationEngine::SubmitEscalationWorkItem_::_1_::dtor$7 @ 0x1802B5F24 (_Microsoft--Diagnostics--EscalationEngine--SubmitEscalationWorkItem_--_1_--dtor$7.c)
 *     _std::_Tree_std::_Tset_traits_unsigned_long_std::less_unsigned_long__std::allocator_unsigned_long__0___::emplace_unsigned_long_&__::_1_::dtor$0 @ 0x1802BCB20 (_std--_Tree_std--_Tset_traits_unsigned_long_std--less_unsigned_long__std--allocator_unsigned_lon.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16,0>(v1, 32LL);
  return result;
}
