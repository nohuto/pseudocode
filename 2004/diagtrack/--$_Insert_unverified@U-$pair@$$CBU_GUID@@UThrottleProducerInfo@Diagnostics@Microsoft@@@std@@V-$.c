/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18004779C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180046D9C (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18002CDF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180048758 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012862C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4)
{
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // r8
  __int64 result; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD **v20; // rcx
  unsigned __int64 v21[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+18h] BYREF
  _QWORD **v24; // [rsp+78h] [rbp+20h]

  v24 = a4;
  v21[0] = 0LL;
  v23 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v23, v21);
  try
  {
    v8 = v23 & a1[6];
    v9 = 2 * v8;
    v10 = a1[3];
    v11 = (_QWORD *)a1[1];
    if ( v11 != *(_QWORD **)(v10 + 16 * v8) )
    {
      v11 = **(_QWORD ***)(v10 + 16 * (v23 & a1[6]) + 8);
      while ( v11 != *(_QWORD **)(v10 + 16 * (v23 & a1[6])) )
      {
        v11 = (_QWORD *)v11[1];
        v18 = *(_QWORD *)a3 - v11[2];
        if ( *(_QWORD *)a3 == v11[2] )
          v18 = *(_QWORD *)(a3 + 8) - v11[3];
        if ( !v18 )
        {
          *a4[1] = *a4;
          (*a4)[1] = a4[1];
          --a1[2];
          Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(a4 + 4));
          std::_Deallocate<16,0>(a4, 120LL);
          *(_QWORD *)a2 = v11;
          *(_BYTE *)(a2 + 8) = 0;
          return a2;
        }
      }
    }
    v12 = *a4;
    if ( v11 != *a4 )
    {
      *a4[1] = v12;
      *(_QWORD *)v12[1] = v11;
      *(_QWORD *)v11[1] = a4;
      v13 = (_QWORD *)v11[1];
      v11[1] = v12[1];
      v12[1] = a4[1];
      a4[1] = v13;
    }
    v14 = a1[3];
    v15 = *(_QWORD **)(v14 + 16 * v8);
    if ( v15 == (_QWORD *)a1[1] )
    {
      *(_QWORD *)(v14 + 16 * v8) = a4;
      *(_QWORD *)(a1[3] + 16 * v8 + 8) = a4;
    }
    else
    {
      v16 = (_QWORD *)(v14 + 16 * v8);
      if ( v15 == v11 )
      {
        *v16 = a4;
      }
      else
      {
        v19 = (_QWORD *)v16[1];
        v20 = (_QWORD **)*v19;
        v16[1] = *v19;
        if ( v20 != a4 )
          *(_QWORD *)(a1[3] + 8 * v9 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v9 + 8) + 8LL);
      }
    }
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::erase(
      a1,
      &v23,
      v24);
    throw;
  }
  return result;
}
