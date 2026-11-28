/*
 * XREFs of ??$?R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000DE48
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x180006170 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@2@@Z @ 0x18000AA60 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Lunar.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000BCC0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18000CEA0 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::operator()<char [5],enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  size_t v5; // r8
  void *v7[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+48h] [rbp-10h]

  v8 = 15LL;
  v7[2] = 0LL;
  LOBYTE(v7[0]) = 0;
  v5 = std::char_traits<char>::length("None");
  std::string::assign(v7, "None", v5);
  v9 = *a3;
  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::push_back(
    a1,
    (const void **)v7);
  if ( v8 >= 0x10 )
    operator delete(v7[0]);
  return a1;
}
