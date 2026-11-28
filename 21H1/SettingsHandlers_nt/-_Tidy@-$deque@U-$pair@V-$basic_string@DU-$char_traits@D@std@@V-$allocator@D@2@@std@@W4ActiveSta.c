/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180221344
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x18000AE10 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource__ @ 0x18000B130 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initializer_for___n.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x18000B6F0 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1802210A0 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarC.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource______::_1_::catch$13 @ 0x180258492 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState______::_1_::catch$13 @ 0x1802584F1 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1802584F1.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType______::_1_::catch$13 @ 0x180258E5C (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_180258E5C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    do
    {
      v3 = v2;
      if ( v2 )
      {
        v4 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
        if ( *(_QWORD *)(v4 + 24) >= 0x10uLL )
          operator delete(*(void **)v4);
        *(_QWORD *)(v4 + 16) = 0LL;
        *(_QWORD *)(v4 + 24) = 15LL;
        *(_BYTE *)v4 = 0;
        v3 = a1[4] - 1LL;
        a1[4] = v3;
        if ( !v3 )
          a1[3] = 0LL;
      }
      v2 = v3;
    }
    while ( v3 );
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(a1[1] + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = (void *)a1[1];
  if ( v7 )
    operator delete(v7);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
