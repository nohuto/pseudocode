/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180227E2C
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180227E2C (-_Erase@-$_Tree@V-$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180228418 (-erase@-$_Tree@V-$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$b.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180227E2C (-_Erase@-$_Tree@V-$_Tmap_traits@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string,std::less<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::allocator<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>,0>>::_Erase(
        __int64 a1,
        void **a2)
{
  void **v2; // rbx
  void **i; // rdi

  v2 = a2;
  for ( i = a2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string,std::less<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::allocator<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>>,0>>::_Erase(
      a1,
      i[2]);
    i = (void **)*i;
    std::string::_Tidy(v2 + 5, 1, 0LL);
    operator delete(v2);
  }
}
