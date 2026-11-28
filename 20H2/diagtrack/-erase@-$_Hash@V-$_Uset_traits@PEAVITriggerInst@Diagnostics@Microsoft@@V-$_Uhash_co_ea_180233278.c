/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x180233278
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@0@Z @ 0x1802331C0 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITr.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Insert_unverified_Microsoft::Diagnostics::ITriggerInst___std::_Not_a_node_tag__::_1_::catch$0 @ 0x1802B22F3 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst___std--_Uhash_co_ea_1802B22F3.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Insert_unverified_Microsoft::Diagnostics::ITriggerInst___const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerInst______std::_Iterator_base0____::_1_::catch$0 @ 0x1802C5A4B (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst___std--_Uhash_co_ea_1802C5A4B.c)
 * Callees:
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1801509EC (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a3 + 16);
  v5 = a1[3];
  v6 = 2LL * (a1[6] & *(_QWORD *)(v3 + 728));
  if ( *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728)) + 8) == a3 )
  {
    if ( *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728))) == a3 )
    {
      *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728))) = a1[1];
      *(_QWORD *)(a1[3] + 8 * v6 + 8) = a1[1];
    }
    else
    {
      *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728)) + 8) = *(_QWORD *)(a3 + 8);
    }
  }
  else if ( *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728))) == a3 )
  {
    *(_QWORD *)(v5 + 16LL * (a1[6] & *(_QWORD *)(v3 + 728))) = *(_QWORD *)a3;
  }
  v7 = *std::list<Microsoft::Diagnostics::ITriggerInst *>::erase((__int64)(a1 + 1), &v9, (char *)a3);
  result = a2;
  *a2 = v7;
  return result;
}
