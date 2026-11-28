/*
 * XREFs of ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176A04
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176B48 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_co_ea_180176B48.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18015F368 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::ITriggerInst **a3)
{
  __int64 v6; // r14
  __int64 *i; // rbx
  __int64 *v8; // r12
  __int64 v9; // r8
  const GUID *v10; // r9
  __int64 *v11; // rdi
  __int64 v12; // r8
  const GUID *v13; // r9
  __int64 v14; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1[6] & *((_QWORD *)*a3 + 58);
  for ( i = *(__int64 **)(a1[3] + 16 * v6); ; i = (__int64 *)*i )
  {
    v8 = i;
    if ( i == (__int64 *)*std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                            (__int64)a1,
                            &v16,
                            v6) )
      break;
    if ( Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
           (Microsoft::Diagnostics::ITriggerInst *)i[2],
           *a3,
           v9,
           v10) )
    {
      v11 = i;
      while ( i != (__int64 *)*std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                                 (__int64)a1,
                                 &v16,
                                 v6)
           && Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
                *a3,
                (const struct Microsoft::Diagnostics::ITriggerInst *)i[2],
                v12,
                v13) )
        i = (__int64 *)*i;
      if ( v8 != i )
      {
        *a2 = v11;
        a2[1] = i;
        return a2;
      }
      break;
    }
  }
  v14 = a1[1];
  *a2 = v14;
  a2[1] = v14;
  return a2;
}
