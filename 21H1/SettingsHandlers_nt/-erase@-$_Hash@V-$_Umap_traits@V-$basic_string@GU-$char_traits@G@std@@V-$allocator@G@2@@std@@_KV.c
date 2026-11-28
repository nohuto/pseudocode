/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@Z @ 0x18003D464
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned___int64_std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned___int64____0___::_Insert_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned___int64__&_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned___int64__________::_1_::catch$0 @ 0x18023E9B6 (_std--_Hash_std--_Umap_traits_std--basic_string_unsigned_short_std--char_traits_uns_ea_18023E9B6.c)
 * Callees:
 *     ?erase@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180034BD8 (-erase@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
        void **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rax

  v5 = a3 + 2;
  if ( a3[5] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 2LL * a3[4];
  if ( v8 )
  {
    do
    {
      v9 = *((unsigned __int8 *)v5 + v6++);
      v7 = 0x100000001B3LL * (v9 ^ v7);
    }
    while ( v6 < v8 );
  }
  v10 = (unsigned __int64)a1[5];
  v11 = v10 & (v7 ^ HIDWORD(v7));
  if ( (unsigned __int64)a1[6] <= v11 )
    v11 += -1LL - (v10 >> 1);
  v12 = a1[2];
  v13 = 2 * v11;
  if ( (_QWORD *)v12[v13 + 1] == a3 )
  {
    if ( (_QWORD *)v12[v13] == a3 )
    {
      v12[v13] = *a1;
      v12 = a1[2];
      v14 = *a1;
    }
    else
    {
      v14 = (void *)a3[1];
    }
    v12[v13 + 1] = v14;
  }
  else if ( (_QWORD *)v12[v13] == a3 )
  {
    v12[v13] = *a3;
  }
  std::list<std::wstring>::erase(a1, a2, a3);
  return a2;
}
