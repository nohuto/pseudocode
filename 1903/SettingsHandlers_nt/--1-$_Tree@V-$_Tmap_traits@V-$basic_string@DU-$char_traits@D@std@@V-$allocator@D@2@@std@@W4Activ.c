/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800180E0
 * Callers:
 *     _std::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState_____::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState______std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__________::_1_::dtor$0 @ 0x180099E5B (_std--map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_Windows--Dat.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___name_to_value_ActiveState__ @ 0x1800A7C00 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_atexit_destructor_fo.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x18009CF7C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4A.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState,
    Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState);
  operator delete((void *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState);
}
