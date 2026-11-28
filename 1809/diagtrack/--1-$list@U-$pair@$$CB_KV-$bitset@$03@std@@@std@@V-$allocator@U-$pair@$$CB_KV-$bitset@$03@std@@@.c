/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001B0D8
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_4__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_4______0___::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_4__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_4______0____::_1_::dtor$0 @ 0x18001AEAB (_std--_Hash_std--_Umap_traits_unsigned___int64_std--bitset_4__std--_Uhash_compare_u_ea_18001AEAB.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0____::_1_::dtor$0 @ 0x18010B3A7 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uhash_compare_M.c)
 * Callees:
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,std::bitset<4>>>::~list<std::pair<unsigned __int64 const,std::bitset<4>>>(
        void **a1)
{
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
}
