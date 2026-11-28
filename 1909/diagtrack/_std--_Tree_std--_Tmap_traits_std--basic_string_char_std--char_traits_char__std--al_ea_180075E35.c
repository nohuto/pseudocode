/*
 * XREFs of _std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType__std::less_void__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType______0___::_Insert_nohint_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType____&_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType____void_______::_1_::catch$31 @ 0x180075E35
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x1800773D4 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsim.c)
 */

void __fastcall __noreturn std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType__std::less_void__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType______0___::_Insert_nohint_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType______std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::pair_unsigned___int64_Microsoft::Diagnostics::UserIdentityType____void_______::_1_::catch_31(
        __int64 a1,
        __int64 a2)
{
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Destroy_if_node(
    a1,
    *(_QWORD *)(a2 + 144));
  throw;
}
