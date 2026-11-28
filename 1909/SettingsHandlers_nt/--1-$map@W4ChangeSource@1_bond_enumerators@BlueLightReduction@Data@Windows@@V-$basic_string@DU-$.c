/*
 * XREFs of ??1?$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAA@XZ @ 0x18009CC04
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__::_1_::dtor$0 @ 0x18001757F (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_18001757F.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18009E120 (-erase@-$_Tree@V-$_Tmap_traits@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows.c)
 */

void __fastcall std::map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string>::~map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string>(
        __int64 a1)
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource,
    Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource);
  operator delete((void *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource);
}
