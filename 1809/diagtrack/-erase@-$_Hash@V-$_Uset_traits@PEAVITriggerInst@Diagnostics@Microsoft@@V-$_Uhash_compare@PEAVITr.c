/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x1801CB6AC
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst_____ptr64_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64__0___::_Insert_Microsoft::Diagnostics::ITriggerInst_____ptr64_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerInst_____ptr64____std::_Iterator_base0____::_1_::catch$31 @ 0x1801C871F (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst_____ptr64_std--__ea_1801C871F.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst_____ptr64_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst_____ptr64__0___::_Insert_Microsoft::Diagnostics::ITriggerInst_____ptr64_std::_Not_a_node_tag__::_1_::catch$23 @ 0x1801C8861 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst_____ptr64_std--__ea_1801C8861.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801CB730 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_1801CB730.c)
 * Callees:
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FD788 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3[2];
  v5 = a1[3];
  v6 = 2LL * (a1[6] & *(_QWORD *)(v3 + 536));
  if ( *(__int64 **)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536)) + 8) == a3 )
  {
    if ( *(__int64 **)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536))) == a3 )
    {
      *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536))) = a1[1];
      *(_QWORD *)(a1[3] + 8 * v6 + 8) = a1[1];
    }
    else
    {
      *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536)) + 8) = a3[1];
    }
  }
  else if ( *(__int64 **)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536))) == a3 )
  {
    *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 536))) = *a3;
  }
  v7 = *std::list<Microsoft::Diagnostics::ITriggerInst *>::erase((__int64)(a1 + 1), &v9, a3);
  result = a2;
  *a2 = v7;
  return result;
}
