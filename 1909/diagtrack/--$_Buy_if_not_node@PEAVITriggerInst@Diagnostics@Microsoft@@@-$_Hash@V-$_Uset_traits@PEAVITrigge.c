/*
 * XREFs of ??$_Buy_if_not_node@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x1801CF484
 * Callers:
 *     ??$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x1801CF67C (--$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_trait.c)
 * Callees:
 *     ??$_Buynode@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_List_buy@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800F96F0 (--$_Buynode@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCacheEnt.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Buy_if_not_node<Microsoft::Diagnostics::ITriggerInst *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rax
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  v6 = *v3;
  v7 = *(__int64 **)(*v3 + 8);
  v8 = std::_List_buy<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::_Buynode<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>> const &>(
         a1,
         *v3,
         (__int64)v7,
         a3);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(a1 + 16) = v9 + 1;
  *(_QWORD *)(v6 + 8) = v8;
  *v7 = v8;
  result = a2;
  *a2 = **(_QWORD **)(a1 + 8);
  return result;
}
