/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4LunarCalendarLanguageType@6_bond_enumerators@Data@Windows@@@Z @ 0x18000E3C0
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x180006170 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 * Callees:
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180007A50 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCalendar.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180008F28 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCale.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@2@@Z @ 0x18000AA60 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Lunar.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000CBF0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall boost::assign::map_list_of<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  _OWORD *v6; // rax
  __int128 v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  const void *v12[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h]
  unsigned __int64 v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x10uLL);
  if ( !v6 )
    std::_Xbad_alloc();
  *(_QWORD *)&v8 = v6;
  *v6 = 0LL;
  *(_QWORD *)v8 = &v8;
  v14 = 15LL;
  v13 = 0LL;
  LOBYTE(v12[0]) = 0;
  std::string::assign(v12, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v15 = *a3;
  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::push_back(
    &v8,
    v12);
  if ( v14 >= 0x10 )
    operator delete((void *)v12[0]);
  v14 = 15LL;
  v13 = 0LL;
  LOBYTE(v12[0]) = 0;
  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>(
    a1,
    &v8);
  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Tidy(&v8);
  operator delete((void *)v8);
  return a1;
}
