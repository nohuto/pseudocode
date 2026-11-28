/*
 * XREFs of ??1?$_Deque_alloc@$0A@U?$_Deque_base_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18000A15C
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType______::_1_::dtor$0 @ 0x18008BA00 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18008BA00.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::dtor$0 @ 0x18008C130 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18008C130.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,std::string>>>::~_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,std::string>>>(
        void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
