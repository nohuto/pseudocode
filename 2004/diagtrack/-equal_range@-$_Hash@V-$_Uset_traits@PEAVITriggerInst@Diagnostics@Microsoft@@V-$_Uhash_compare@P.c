/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180231E20
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x18023202C (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_18023202C.c)
 * Callees:
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800BF3D8 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x18014E754 (-_End@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_U.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::ITriggerInst **a3)
{
  __int64 v6; // r14
  __int64 *i; // rbx
  __int64 *v8; // r12
  __int64 *v9; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1[6] & *((_QWORD *)*a3 + 91);
  for ( i = *(__int64 **)(a1[3] + 16 * v6); ; i = (__int64 *)*i )
  {
    v8 = i;
    if ( i == (__int64 *)*std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                            (__int64)a1,
                            &v12,
                            v6) )
      break;
    if ( Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
           (Microsoft::Diagnostics::ITriggerInst *)i[2],
           (const wchar_t *)*a3) )
    {
      v9 = i;
      while ( i != (__int64 *)*std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                                 (__int64)a1,
                                 &v12,
                                 v6)
           && Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(*a3, (const wchar_t *)i[2]) )
        i = (__int64 *)*i;
      if ( v8 != i )
      {
        *a2 = v9;
        a2[1] = i;
        return a2;
      }
      break;
    }
  }
  v10 = a1[1];
  *a2 = v10;
  a2[1] = v10;
  return a2;
}
