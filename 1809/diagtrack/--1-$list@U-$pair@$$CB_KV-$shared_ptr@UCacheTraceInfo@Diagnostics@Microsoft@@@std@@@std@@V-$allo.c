/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180183C44
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1___::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1____::_1_::dtor$0 @ 0x180188D67 (_std--_Hash_std--_Umap_traits_unsigned___int64_std--shared_ptr_Microsoft--Diagnosti_ea_180188D67.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180187724 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::~list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        void **a1)
{
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x28);
}
