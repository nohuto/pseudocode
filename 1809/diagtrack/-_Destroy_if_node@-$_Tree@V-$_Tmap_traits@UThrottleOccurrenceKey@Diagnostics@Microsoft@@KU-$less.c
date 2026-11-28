/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x18005C4EC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x180056958 (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::ThrottleOccurrenceKey_unsigned_long_std::less_Microsoft::Diagnostics::ThrottleOccurrenceKey__std::allocator_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long____0___::_Insert_hint_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long__&___ptr64_std::_Tree_node_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long__void_____ptr64______ptr64__::_1_::catch$87 @ 0x180057251 (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--ThrottleOccurrenceKey_unsigned_long_std--l.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::ThrottleOccurrenceKey_unsigned_long_std::less_Microsoft::Diagnostics::ThrottleOccurrenceKey__std::allocator_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long____0___::_Insert_nohint_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long__&___ptr64_std::_Tree_node_std::pair_Microsoft::Diagnostics::ThrottleOccurrenceKey_const__unsigned_long__void_____ptr64______ptr64__::_1_::catch$42 @ 0x18005793B (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--ThrottleOccurrenceKey_unsigne_ea_18005793B.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Destroy_if_node(
        __int64 a1,
        void *a2)
{
  std::string::_Tidy_deallocate((__int64)a2 + 32);
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x48);
}
