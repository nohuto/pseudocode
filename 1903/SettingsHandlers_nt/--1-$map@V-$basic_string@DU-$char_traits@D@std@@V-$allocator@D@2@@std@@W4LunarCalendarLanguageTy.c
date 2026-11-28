/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x180017FD8
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_atexit_destructor_for___name_to_value_LunarCalendarLanguageType__ @ 0x1800A7C60 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_atexit_destructor_for___na.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x18022801C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4L.c)
 */

void __fastcall std::map<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>::~map<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1)
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType,
    Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType,
    -2LL);
  operator delete((void *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType);
}
