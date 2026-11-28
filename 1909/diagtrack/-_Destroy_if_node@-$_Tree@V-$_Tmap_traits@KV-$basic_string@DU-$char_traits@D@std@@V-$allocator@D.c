/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x18006E8BC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@1@Z @ 0x180065C20 (--$_Insert_at@AEAU-$pair@$$CBKV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@std.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_std::basic_string_char_std::char_traits_char__std::allocator_char____std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char________0___::_Insert_hint_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char______&_std::_Tree_node_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char______void_______::_1_::catch$41 @ 0x180066286 (_std--_Tree_std--_Tmap_traits_unsigned_long_std--basic_string_char_std--char_traits_char__std--a.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_std::basic_string_char_std::char_traits_char__std::allocator_char____std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char________0___::_Insert_nohint_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char______&_std::_Tree_node_std::pair_unsigned_long_const__std::basic_string_char_std::char_traits_char__std::allocator_char______void_______::_1_::catch$25 @ 0x180066A3B (_std--_Tree_std--_Tmap_traits_unsigned_long_std--basic_string_char_std--char_traits_ea_180066A3B.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::string,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::string>>,0>>::_Destroy_if_node(
        __int64 a1,
        void *a2)
{
  std::string::_Tidy_deallocate((__int64)a2 + 40);
  std::_Deallocate<16,0>(a2, 0x48uLL);
}
