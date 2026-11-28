/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::SessionInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo____1___::_Insert_unverified_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo__________::_1_::catch$0 @ 0x1802B5DAB
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180056118 (--R-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ?erase@?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180134398 (-erase@-$list@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::SessionInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo____1___::_Insert_unverified_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::SessionInfo__________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  _QWORD *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
         a1,
         *(_QWORD *)(a2 + 72) + 16LL);
  v5 = *(_QWORD **)(a2 + 48);
  v6 = 2 * (v5[6] & v3);
  v7 = v5[3];
  if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3) + 8) == v4 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3)) == v4 )
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = v5[1];
      *(_QWORD *)(v5[3] + 8 * v6 + 8) = v5[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3) + 8) = *(_QWORD *)(v4 + 8);
    }
  }
  else if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3)) == v4 )
  {
    *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = *(_QWORD *)v4;
  }
  std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::erase(
    (__int64)(v5 + 1),
    (_QWORD *)(a2 + 48),
    (char *)v4);
  throw;
}
