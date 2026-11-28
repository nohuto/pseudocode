/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180225038
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$1 @ 0x18025C5C5 (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___n.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$2 @ 0x18025C5D7 (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initia_ea_18025C5D7.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$1 @ 0x18025C61F (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_18025C61F.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$2 @ 0x18025C631 (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_18025C631.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$1 @ 0x18025D04C (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_18025D04C.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$2 @ 0x18025D05E (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_18025D05E.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x1802252DC (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveSta.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::~generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
