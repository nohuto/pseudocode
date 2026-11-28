/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x1800180A0
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___value_to_name_ActiveState__ @ 0x1800A7C20 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_atexit__ea_1800A7C20.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18009D71C (-erase@-$_Tree@V-$_Tmap_traits@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>,0>>::~_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState,
    Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState);
  operator delete((void *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState);
}
