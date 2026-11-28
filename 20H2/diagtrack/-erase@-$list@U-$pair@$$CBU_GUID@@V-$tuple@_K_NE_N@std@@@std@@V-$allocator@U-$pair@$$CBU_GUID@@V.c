/*
 * XREFs of ?erase@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@Z @ 0x1801EAE3C
 * Callers:
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@@Z @ 0x1801E3080 (--$_Insert_unverified@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$_List_unchecked_iterato.c)
 *     _std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch$0 @ 0x1802C0997 (_std--_Hash_std--_Umap_traits__GUID_std--tuple_unsigned___int64_bool_unsigned_char_bool__std--_U.c)
 *     _std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch$1 @ 0x1802C0A20 (_std--_Hash_std--_Umap_traits__GUID_std--tuple_unsigned___int64_bool_unsigned_char__ea_1802C0A20.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::erase(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_Deallocate<16,0>(a3, (const struct std::nothrow_t *)0x30);
  *a2 = v4;
  return a2;
}
