/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18000AF18
 * Callers:
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$8 @ 0x1800A57A0 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$13 @ 0x1800A5A60 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$13.c)
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::operator()_char_[25]_char_[15]__::_1_::dtor$3 @ 0x1800A5B00 (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_1800A5B00.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x1800A5DA0 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800A5DA0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  LOBYTE(a2) = 1;
  std::string::_Tidy(a1 + 32, a2, 0LL);
  LOBYTE(v3) = 1;
  return std::string::_Tidy(a1, v3, 0LL);
}
