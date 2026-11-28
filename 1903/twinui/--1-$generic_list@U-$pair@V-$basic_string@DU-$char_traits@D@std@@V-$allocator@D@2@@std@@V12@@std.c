/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18007FAD8
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1800050A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata___::_1_::dtor$2 @ 0x180005191 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180005191.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1800054D0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$2 @ 0x1800055C1 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1800055C1.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800055E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2 @ 0x1800056D1 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1800056D1.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800D9686 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x1800DD7EE (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800DDA08 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18007BB04 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        boost::assign_detail::generic_list<std::pair<std::string,std::string > > *this)
{
  std::deque<std::pair<std::string,std::string>>::_Tidy(&this->values_);
  operator delete(this->values_._Myproxy);
  this->values_._Myproxy = 0LL;
}
