/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x18003D9BC
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_std::_Nil__::_1_::catch$0 @ 0x1802427C2 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_1802427C2.c)
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::_Insert_long_const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_long____std::_Iterator_base0____::_1_::catch$0 @ 0x180242CCE (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_180242CCE.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 i; // r9
  __int64 v7; // rax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v7 = *((unsigned __int8 *)a3 + i + 16);
    v5 = 0x100000001B3LL * (v7 ^ v5);
  }
  v8 = a1[5];
  v9 = v8 & (v5 ^ HIDWORD(v5));
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = a1[2];
  v11 = 2 * v9;
  if ( *(_QWORD **)(v10 + 8 * v11 + 8) == a3 )
  {
    if ( *(_QWORD **)(v10 + 8 * v11) == a3 )
    {
      *(_QWORD *)(v10 + 8 * v11) = *a1;
      v10 = a1[2];
      v12 = *a1;
    }
    else
    {
      v12 = a3[1];
    }
    *(_QWORD *)(v10 + 8 * v11 + 8) = v12;
  }
  else if ( *(_QWORD **)(v10 + 8 * v11) == a3 )
  {
    *(_QWORD *)(v10 + 8 * v11) = *a3;
  }
  v13 = *a3;
  if ( a3 != (_QWORD *)*a1 )
  {
    *(_QWORD *)a3[1] = v13;
    *(_QWORD *)(*a3 + 8LL) = a3[1];
    operator delete(a3);
    --a1[1];
  }
  *a2 = v13;
  return a2;
}
