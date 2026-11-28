/*
 * XREFs of _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue____0___::_Insert_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue__________::_1_::catch$56 @ 0x1800D5303
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@@Z @ 0x1800DA618 (-erase@-$list@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@S.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue____0___::_Insert_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue__________::_1_::catch_56(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
