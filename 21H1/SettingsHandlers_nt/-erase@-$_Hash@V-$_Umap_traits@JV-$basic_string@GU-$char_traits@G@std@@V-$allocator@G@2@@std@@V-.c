/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180038C1C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________0___::_Insert_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::_Nil__::_1_::catch$0 @ 0x18023E6BE (_std--_Hash_std--_Umap_traits_long_std--basic_string_unsigned_short_std--char_trait_ea_18023E6BE.c)
 *     _std::_Hash_std::_Umap_traits_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________0___::_Insert_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______&_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______________::_1_::catch$0 @ 0x18023EC81 (_std--_Hash_std--_Umap_traits_long_std--basic_string_unsigned_short_std--char_trait_ea_18023EC81.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180034B40 (-erase@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase(
        void **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rax

  v5 = 0LL;
  v6 = 0xCBF29CE484222325uLL;
  do
  {
    v7 = *((unsigned __int8 *)a3 + v5++ + 16);
    v6 = 0x100000001B3LL * (v7 ^ v6);
  }
  while ( v5 < 4 );
  v8 = (unsigned __int64)a1[5];
  v9 = v8 & (v6 ^ HIDWORD(v6));
  if ( (unsigned __int64)a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = a1[2];
  v11 = 2 * v9;
  if ( (_QWORD *)v10[v11 + 1] == a3 )
  {
    if ( (_QWORD *)v10[v11] == a3 )
    {
      v10[v11] = *a1;
      v10 = a1[2];
      v12 = *a1;
    }
    else
    {
      v12 = (void *)a3[1];
    }
    v10[v11 + 1] = v12;
  }
  else if ( (_QWORD *)v10[v11] == a3 )
  {
    v10[v11] = *a3;
  }
  std::list<std::pair<long const,std::wstring>>::erase(a1, a2, a3);
  return a2;
}
