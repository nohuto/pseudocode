/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x180055B44
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch$0 @ 0x18001F974 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_18001F974.c)
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_std::_Nil__::_1_::catch$0 @ 0x18001FCA5 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_18001FCA5.c)
 *     _std::_Hash_std::_Uset_traits_enum_PayloadType_std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_enum_PayloadType__0___::_Insert_enum_PayloadType_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_enum_PayloadType____std::_Iterator_base0____::_1_::catch$0 @ 0x180055568 (_std--_Hash_std--_Uset_traits_enum_PayloadType_std--_Uhash_compare_enum_PayloadType_ea_180055568.c)
 *     _std::_Hash_std::_Uset_traits_enum_PayloadType_std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_enum_PayloadType__0___::_Insert_enum_PayloadType_std::_Nil__::_1_::catch$0 @ 0x1800556FD (_std--_Hash_std--_Uset_traits_enum_PayloadType_std--_Uhash_compare_enum_PayloadType_ea_1800556FD.c)
 * Callees:
 *     ?erase@?$list@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@@Z @ 0x18002716C (-erase@-$list@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@QEAA-AV-$_List_iterator@V-$.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_KAEBW4PayloadType@@@Z @ 0x180050DD8 (-_Hashval@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *result; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Hashval(
         a1,
         (const unsigned __int8 *)(a3 + 16));
  v7 = *(_QWORD *)(a1 + 16);
  v8 = 2 * v6;
  if ( *(_QWORD *)(v7 + 16 * v6 + 8) == a3 )
  {
    if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *(_QWORD *)a1;
      v7 = *(_QWORD *)(a1 + 16);
      v9 = *(_QWORD *)a1;
    }
    else
    {
      v9 = *(_QWORD *)(a3 + 8);
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *(_QWORD *)a3;
  }
  v10 = *std::list<enum PayloadType>::erase((__int64 **)a1, &v12, (__int64 *)a3);
  result = a2;
  *a2 = v10;
  return result;
}
