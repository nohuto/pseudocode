/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Insert_std::pair__GUID_const__unsigned___int64__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned___int64__________::_1_::catch$55 @ 0x180108B21
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800FD73C (-erase@-$list@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAA.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Insert_std::pair__GUID_const__unsigned___int64______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned___int64__________::_1_::catch_55(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,unsigned __int64>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    (_QWORD *)(a2 + 96),
    *(__int64 **)(a2 + 120));
  throw;
}
