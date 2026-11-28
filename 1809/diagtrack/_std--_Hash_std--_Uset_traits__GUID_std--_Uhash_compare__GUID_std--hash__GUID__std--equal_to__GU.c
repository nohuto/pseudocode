/*
 * XREFs of _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$30 @ 0x180108E37
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?erase@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18001CA70 (-erase@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator__GUID__0___::_Insert__GUID_const_____ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch_30(
        __int64 a1,
        __int64 a2)
{
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase(
    *(_QWORD *)(a2 + 80) + 8LL,
    (_QWORD *)(a2 + 80),
    *(__int64 **)(a2 + 104));
  throw;
}
