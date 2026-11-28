/*
 * XREFs of ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@2@_K@Z @ 0x18005CE70
 * Callers:
 *     _std::_List_buy_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3_______::_Buynode_unsigned_short_const_(&___ptr64)[5]_std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____::_1_::catch$13 @ 0x18000DE41 (_std--_List_buy_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne_ea_18000DE41.c)
 *     _std::_List_buy_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3_______::_Buynode_unsigned_short_const_____ptr64_const_&___ptr64_std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____::_1_::catch$13 @ 0x18000DF09 (_std--_List_buy_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne_ea_18000DF09.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_List_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>::deallocate(
        __int64 a1,
        char *a2)
{
  std::_Deallocate(a2, 1uLL, 0x108uLL);
}
