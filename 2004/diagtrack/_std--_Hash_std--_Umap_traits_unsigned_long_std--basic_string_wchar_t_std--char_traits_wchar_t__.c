/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Insert_unverified_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________::_1_::catch$0 @ 0x1802C9954
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180056118 (--R-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180284B6C (-erase@-$list@U-$pair@$$CBKV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Insert_unverified_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________::_1_::catch_0(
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
         *(_QWORD *)(a2 + 88) + 16LL);
  v5 = *(_QWORD **)(a2 + 64);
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
  std::list<std::pair<unsigned long const,std::wstring>>::erase((__int64)(v5 + 1), (_QWORD *)(a2 + 64), (char *)v4);
  throw;
}
