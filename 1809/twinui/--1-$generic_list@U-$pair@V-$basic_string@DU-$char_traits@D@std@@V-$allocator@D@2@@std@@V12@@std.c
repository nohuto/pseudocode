/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18003CB70
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180004F70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata___::_1_::dtor$2 @ 0x180005061 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180005061.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1800053A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$2 @ 0x180005491 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180005491.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800054B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2 @ 0x1800055A1 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1800055A1.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x1800C2E86 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800C30B2 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800C630D (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x180038AB0 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        void **a1)
{
  std::deque<std::pair<std::string,std::string>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
