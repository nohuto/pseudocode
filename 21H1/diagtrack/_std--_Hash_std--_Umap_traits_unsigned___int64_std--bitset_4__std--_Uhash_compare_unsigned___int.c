/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_4__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_4______0___::_Insert_unverified_std::pair_unsigned___int64_const__std::bitset_4____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::bitset_4____________::_1_::catch$0 @ 0x1802ADE00
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800AD02C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?erase@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x180151C48 (-erase@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned___int64_std::bitset_4__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::bitset_4______0___::_Insert_unverified_std::pair_unsigned___int64_const__std::bitset_4____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::bitset_4____________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  _QWORD *v5; // r8
  __int64 v6; // r11
  _QWORD *v7; // rdx

  v3 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
         a1,
         *(_QWORD *)(a2 + 72) + 16LL);
  v5 = *(_QWORD **)(a2 + 48);
  v6 = 16 * (v5[6] & v3);
  v7 = (_QWORD *)(v6 + v5[3]);
  if ( v7[1] == v4 )
  {
    if ( *v7 == v4 )
    {
      *v7 = v5[1];
      *(_QWORD *)(v6 + v5[3] + 8) = v5[1];
    }
    else
    {
      v7[1] = *(_QWORD *)(v4 + 8);
    }
  }
  else if ( *v7 == v4 )
  {
    *v7 = *(_QWORD *)v4;
  }
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase((__int64)(v5 + 1), (_QWORD *)(a2 + 48), (char *)v4);
  throw;
}
