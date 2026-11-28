/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned_long_std::shared_ptr_CCrashDetector__std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector______0___::_Insert_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector____________::_1_::catch$1 @ 0x18010F41F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801E9E5C (-erase@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned_long_std::shared_ptr_CCrashDetector__std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector______0___::_Insert_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::shared_ptr_CCrashDetector____________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::erase(
    *(std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> **)(a2 + 96),
    (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *)(a2 + 112),
    *(std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *)(a2 + 120));
  throw;
}
