/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch$1 @ 0x1802BE322
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@Z @ 0x1801ECDFC (-erase@-$list@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@V.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::erase(
    *(_QWORD *)(a2 + 80) + 8LL,
    (_QWORD *)(a2 + 80),
    *(char **)(a2 + 104));
  throw;
}
