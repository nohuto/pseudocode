/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176B48
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x180175E40 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801769B8 (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176A04 (-equal_range@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x180176ACC (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        _QWORD *a1,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 v8; // r8
  _QWORD *v9; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::equal_range(
    a1,
    &v9,
    a2);
  v3 = v9;
  v4 = v9;
  v5 = 0LL;
  while ( v4 != v10 )
  {
    ++v5;
    v4 = (_QWORD *)*v4;
  }
  v6 = (_QWORD *)a1[1];
  if ( v9 == (_QWORD *)*v6 && v10 == v6 )
  {
    std::list<Microsoft::Diagnostics::ITriggerInst *>::clear((__int64)(a1 + 1));
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
      a1,
      8LL);
  }
  else
  {
    while ( v3 != v10 )
    {
      v8 = (__int64)v3;
      v3 = (_QWORD *)*v3;
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        a1,
        &v11,
        v8);
    }
  }
  return v5;
}
