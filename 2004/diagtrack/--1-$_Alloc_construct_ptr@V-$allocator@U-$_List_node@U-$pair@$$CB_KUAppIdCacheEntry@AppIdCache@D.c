/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18015A56C
 * Callers:
 *     _std::list_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry_____::_Insert_std::pair_unsigned___int64_Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry____::_1_::dtor$0 @ 0x1802A9AC2 (_std--list_std--pair_unsigned___int64_const__Microsoft--Diagnostics--AppIdCache--AppIdCacheEntry.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0xA0);
}
