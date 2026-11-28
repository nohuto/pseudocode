/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x18004FC3C
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x18004FC3C (-_Erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKe.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18005053C (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_unsigned_long_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__unsigned_long____0___::_Copy_nodes_std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_unsigned_long_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__unsigned_long____0___::_Copy_tag__::_1_::catch$3 @ 0x1801FA67B (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_unsigned_long_std--less_Mi.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo_std::less_void__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo____0___::_Copy_nodes_std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo_std::less_void__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo____0___::_Copy_tag__::_1_::catch$3 @ 0x1801FA8C7 (_std--_Tree_std--_Tmap_traits_std--basic_string_char_std--char_traits_char__std--al_ea_1801FA8C7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x18004FC3C (-_Erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKe.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rbx
  _QWORD *v4; // rdi

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      std::string::_Tidy_deallocate((__int64)v2 + 32);
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x50);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
