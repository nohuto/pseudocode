/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180228444
 * Callers:
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$32 @ 0x18025A85A (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_18025A85A.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_atexit_destructor_for___name_to_value_LunarCalendarLanguageType__ @ 0x18025D9E0 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_atexit_destructor_for___na.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@2@@Z @ 0x1802284FC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator_ea_1802284FC.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 *v2; // rbx
  __int64 *v3; // rdi

  v1 = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  v2 = *(__int64 **)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType
                   + 8);
  v3 = v2;
  if ( !*((_BYTE *)v2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Erase(
        a1,
        v3[2]);
      v3 = (__int64 *)*v3;
      if ( (unsigned __int64)v2[7] >= 0x10 )
        operator delete((void *)v2[4]);
      v2[6] = 0LL;
      v2[7] = 15LL;
      *((_BYTE *)v2 + 32) = 0;
      operator delete(v2);
      v2 = v3;
    }
    while ( !*((_BYTE *)v3 + 25) );
    v1 = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  }
  *(_QWORD *)(v1 + 8) = v1;
  *(_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  *(_QWORD *)(Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType + 16) = Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  qword_1803A21D0 = 0LL;
  operator delete((void *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType);
}
