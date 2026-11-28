/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Insert_unverified_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________::_1_::catch$1 @ 0x1802CB1E8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180285F3C (-erase@-$list@U-$pair@$$CBKV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________1___::_Insert_unverified_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<unsigned long const,std::wstring>>::erase(
    *(_QWORD *)(a2 + 64) + 8LL,
    (_QWORD *)(a2 + 64),
    *(__int64 **)(a2 + 88));
  throw;
}
