/*
 * XREFs of ?_Destroy_if_node@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@Z @ 0x18001C628
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_4__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_4______0___::_Insert_std::pair_unsigned___int64_const__std::bitset_4____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::bitset_4____________::_1_::catch$62 @ 0x18001A995 (_std--_Hash_std--_Umap_traits_unsigned___int64_std--bitset_4__std--_Uhash_compare_unsigned___int.c)
 * Callees:
 *     ?erase@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18001CA70 (-erase@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Destroy_if_node(
        __int64 a1,
        __int64 a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase(a1 + 8, &v3, a2);
}
