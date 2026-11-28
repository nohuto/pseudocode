/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180046D9C
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18002CDF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047728 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18004779C (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>::_Try_emplace<_GUID const &,>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // r14
  _QWORD *v16; // [rsp+28h] [rbp-30h]
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v17, &v18);
  v6 = a1[3];
  v7 = *(__int64 **)(v6 + 16 * (v17 & a1[6]));
  v8 = (__int64 *)a1[1];
  while ( 1 )
  {
    if ( *(__int64 **)(v6 + 16 * (v17 & a1[6])) == v8 )
      v9 = (__int64 *)a1[1];
    else
      v9 = **(__int64 ***)(v6 + 16 * (v17 & a1[6]) + 8);
    if ( v7 == v9 )
    {
      v7 = (__int64 *)a1[1];
      v12 = v7;
      goto LABEL_13;
    }
    v10 = v7[2] - *(_QWORD *)a3;
    if ( !v10 )
      v10 = v7[3] - *(_QWORD *)(a3 + 8);
    if ( !v10 )
      break;
    v7 = (__int64 *)*v7;
  }
  v11 = *(_QWORD *)a3 - v7[2];
  if ( *(_QWORD *)a3 == v7[2] )
    v11 = *(_QWORD *)(a3 + 8) - v7[3];
  if ( v11 )
    v7 = (__int64 *)a1[1];
  v12 = v7;
LABEL_13:
  if ( v12 == v8 )
  {
    v13 = *v8;
    if ( a1[2] == 0x222222222222222LL )
      std::_Xlength_error("list<T> too long");
    v14 = *(_QWORD **)(v13 + 8);
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
    *((_OWORD *)v16 + 1) = *(_OWORD *)a3;
    memset_0(v16 + 4, 0, 0x58uLL);
    Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(v16 + 4));
    *v16 = v13;
    v16[1] = v14;
    ++a1[2];
    *(_QWORD *)(v13 + 8) = v16;
    *v14 = v16;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>>(
      a1,
      a2,
      *(_QWORD *)a1[1] + 16LL);
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
