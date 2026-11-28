/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1___::_Insert_unverified_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo____________::_1_::catch$0 @ 0x1802B3A29
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180037488 (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180216A04 (-erase@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1___::_Insert_unverified_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo____________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 *v4; // r10
  _QWORD *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
         a1,
         *(_QWORD *)(a2 + 72) + 16LL);
  v5 = *(_QWORD **)(a2 + 48);
  v6 = 2 * (v5[6] & v3);
  v7 = v5[3];
  if ( *(__int64 **)(v7 + 16 * (v5[6] & v3) + 8) == v4 )
  {
    if ( *(__int64 **)(v7 + 16 * (v5[6] & v3)) == v4 )
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = v5[1];
      *(_QWORD *)(v5[3] + 8 * v6 + 8) = v5[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3) + 8) = v4[1];
    }
  }
  else if ( *(__int64 **)(v7 + 16 * (v5[6] & v3)) == v4 )
  {
    *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = *v4;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::erase(
    (__int64)(v5 + 1),
    (_QWORD *)(a2 + 48),
    v4);
  throw;
}
