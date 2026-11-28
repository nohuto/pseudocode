/*
 * XREFs of ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@X@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x1800CB5A0
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata______std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__________0___::_Insert_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_std::vector_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::EventBasedMetadata________________::_1_::catch$53 @ 0x1800CA87E (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--ITriggerDef_const_____ptr64_s_ea_1800CA87E.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800CDE38 (-erase@-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_ptr@VEventBased.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>>>,void>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 16) + 96LL))(*(_QWORD *)(a3 + 16));
  v7 = a1[3];
  v8 = 2 * (v6 & a1[6]);
  if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6]) + 8) == a3 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6])) == a3 )
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = a1[1];
      v7 = a1[3];
      v9 = a1[1];
    }
    else
    {
      v9 = *(_QWORD *)(a3 + 8);
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD *)(v7 + 16 * (v6 & a1[6])) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = *(_QWORD *)a3;
  }
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::erase(
    a1 + 1,
    a2,
    a3);
  return a2;
}
