/*
 * XREFs of ??1?$pair@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x180223574
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__::_1_::dtor$6 @ 0x180259EA2 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_180259EA2.c)
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__::_1_::dtor$6 @ 0x180259EE1 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_180259EE1.c)
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$6 @ 0x18025A8AB (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_18025A8AB.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>::~pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) >= 0x10uLL )
    operator delete(*(void **)(a1 + 8));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 15LL;
  *(_BYTE *)(a1 + 8) = 0;
}
