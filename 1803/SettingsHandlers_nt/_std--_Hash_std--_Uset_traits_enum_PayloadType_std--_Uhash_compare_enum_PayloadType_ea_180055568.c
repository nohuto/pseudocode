/*
 * XREFs of _std::_Hash_std::_Uset_traits_enum_PayloadType_std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_enum_PayloadType__0___::_Insert_enum_PayloadType_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_enum_PayloadType____std::_Iterator_base0____::_1_::catch$0 @ 0x180055568
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ?_Make_iter@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180050E1C (-_Make_iter@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@V32@@Z @ 0x180055B44 (-erase@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloc.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_enum_PayloadType_std::_Uhash_compare_enum_PayloadType_std::hash_enum_PayloadType__std::equal_to_enum_PayloadType____std::allocator_enum_PayloadType__0___::_Insert_enum_PayloadType_const_____ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_enum_PayloadType____std::_Iterator_base0____::_1_::catch_0(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *iter; // rax

  iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
           a1,
           a2 + 5,
           a2[15]);
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
    a2[12],
    a2 + 6,
    *iter);
  throw;
}
