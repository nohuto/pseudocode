/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180025B94
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch$1 @ 0x18001F950 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--equal_to_long__.c)
 *     _std::_Hash_std::_Uset_traits_enum_PayloadType_std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_enum_PayloadType__0___::_Insert_enum_PayloadType_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_enum_PayloadType____std::_Iterator_base0____::_1_::catch$1 @ 0x180055544 (_std--_Hash_std--_Uset_traits_enum_PayloadType_std--_Uhash_compare_enum_PayloadType_std--hash_en.c)
 * Callees:
 *     ?erase@?$list@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@@Z @ 0x18002716C (-erase@-$list@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@QEAA-AV-$_List_iterator@V-$.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return std::list<enum PayloadType>::erase(a1, &v3, a2);
}
