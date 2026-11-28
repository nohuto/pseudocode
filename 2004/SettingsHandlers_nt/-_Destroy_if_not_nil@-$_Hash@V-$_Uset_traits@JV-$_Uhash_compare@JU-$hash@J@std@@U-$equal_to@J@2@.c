/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180043864
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch$1 @ 0x1802406BB (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_1802406BB.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Destroy_if_not_nil(
        _QWORD *a1,
        _QWORD **a2)
{
  if ( a2 != (_QWORD **)*a1 )
  {
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
    operator delete(a2);
    --a1[1];
  }
}
