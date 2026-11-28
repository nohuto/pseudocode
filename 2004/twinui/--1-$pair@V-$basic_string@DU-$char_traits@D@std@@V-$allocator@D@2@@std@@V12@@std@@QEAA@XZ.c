/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x180410C94
 * Callers:
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$13 @ 0x1800DA4BE (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$13.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x1800DA5BB (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800DA5BB.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18006720C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(void **a1)
{
  std::string::_Tidy(a1 + 4, 1, 0LL);
  std::string::_Tidy(a1, 1, 0LL);
}
