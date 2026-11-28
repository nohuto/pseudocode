/*
 * XREFs of _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Insert_Microsoft::Diagnostics::ITriggerInst___const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerInst______std::_Iterator_base0____::_1_::catch$32 @ 0x1801CF619
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FF02C (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Insert_Microsoft::Diagnostics::ITriggerInst___const___std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerInst______std::_Iterator_base0____::_1_::catch_32(
        __int64 a1,
        __int64 a2)
{
  std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(
    *(_QWORD *)(a2 + 112) + 8LL,
    (_QWORD *)(a2 + 112),
    *(__int64 **)(a2 + 136));
  throw;
}
