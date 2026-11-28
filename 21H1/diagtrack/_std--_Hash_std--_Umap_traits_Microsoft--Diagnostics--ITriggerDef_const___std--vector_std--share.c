/*
 * XREFs of _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata______std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__________0___::_Insert_unverified_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________________::_1_::catch$0 @ 0x1802B65B1
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801624D0 (-erase@-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VEventBased.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata______std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__________0___::_Insert_unverified_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  v3 = *(_QWORD *)(a2 + 104);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 16) + 96LL))(*(_QWORD *)(v3 + 16));
  v5 = *(_QWORD **)(a2 + 80);
  v6 = 2 * (v4 & v5[6]);
  v7 = v5[3];
  if ( *(_QWORD *)(v7 + 16 * (v4 & v5[6]) + 8) == v3 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v4 & v5[6])) == v3 )
    {
      *(_QWORD *)(v7 + 16 * (v4 & v5[6])) = v5[1];
      v7 = v5[3];
      v8 = v5[1];
    }
    else
    {
      v8 = *(_QWORD *)(v3 + 8);
    }
    *(_QWORD *)(v7 + 8 * v6 + 8) = v8;
  }
  else if ( *(_QWORD *)(v7 + 16 * (v4 & v5[6])) == v3 )
  {
    *(_QWORD *)(v7 + 16 * (v4 & v5[6])) = *(_QWORD *)v3;
  }
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::erase(
    (__int64)(v5 + 1),
    (_QWORD *)(a2 + 80),
    (__int64 *)v3);
  throw;
}
