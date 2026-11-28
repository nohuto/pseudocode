/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x180097390
 * Callers:
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::operator()_char_[25]_char_[15]__::_1_::dtor$3 @ 0x180075400 (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_180075400.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x180075524 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180075524.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$8 @ 0x180077021 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$13 @ 0x180077039 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$13.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$18 @ 0x180077051 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$18.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$8 @ 0x180077099 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$13 @ 0x1800770B1 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$13.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180026D00 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(void **a1)
{
  std::string::_Tidy(a1 + 4, 1, 0LL);
  std::string::_Tidy(a1, 1, 0LL);
}
