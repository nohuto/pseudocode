/*
 * XREFs of ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18018FBCC
 * Callers:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800D4488 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801A5E78 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180105EC4 (--$_Emplace_reallocate@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D0B8 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ??$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18018DF6C (--$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@$$CBUCacheT.c)
 *     ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18018F26C (--$emplace@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ??$emplace@AEBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x18018F310 (--$emplace@AEBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$al.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::AddTrace(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  __int64 v10; // rbx
  _QWORD *v11; // r12
  __int64 v12; // rdi
  _QWORD *v13; // r15
  __int64 v14; // rsi
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  std::_Ref_count_base *v17; // rax
  __int64 v18; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-29h]
  std::_Ref_count_base *v20[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-1h] BYREF
  __int128 v23; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]
  __int64 v26; // [rsp+D8h] [rbp+67h]

  *(_OWORD *)v20 = 0LL;
  v10 = a6;
  v11 = (_QWORD *)a3 + 1;
  if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                          a1,
                          (_DWORD)a2,
                          (int)a3 + 8,
                          (unsigned int)v20,
                          *(_BYTE *)(a6 + 2)) )
  {
    if ( *((_QWORD *)v20[0] + 1) != a4
      || *((_BYTE *)v20[0] + 1) != *(_BYTE *)(v10 + 1)
      || *(_BYTE *)v20[0] != *(_BYTE *)v10
      || *((_BYTE *)v20[0] + 6) != a5
      || *((_BYTE *)v20[0] + 2) != *(_BYTE *)(v10 + 2) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        689LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x139F);
      __debugbreak();
    }
  }
  else
  {
    std::make_shared<Microsoft::Diagnostics::CacheTraceInfo const,>(&v18);
    v12 = v18;
    *(_OWORD *)(v18 + 36) = *a2;
    *(_BYTE *)v12 = *(_BYTE *)v10;
    *(_BYTE *)(v12 + 1) = *(_BYTE *)(v10 + 1);
    *(_BYTE *)(v12 + 2) = *(_BYTE *)(v10 + 2);
    *(_BYTE *)(v12 + 6) = a5;
    *(_QWORD *)(v12 + 8) = a4;
    *(_OWORD *)(v12 + 16) = *a3;
    *(_WORD *)(v12 + 4) = *(_WORD *)(v10 + 4);
    v13 = (_QWORD *)(a1 + (-(__int64)(*(_BYTE *)(v10 + 2) != 0) & 0x80) + 64);
    v26 = a1 + (-(__int64)(*(_BYTE *)(v10 + 2) != 0) & 0x80) + 128;
    v14 = *(_BYTE *)(v10 + 2) != 0 ? 4 : 0;
    std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
      (__int64)v13,
      &a6,
      (__int64)a2);
    if ( a6 == v13[1] )
    {
      v23 = 0LL;
      v24 = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        &v23,
        0LL,
        &v18);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::emplace<_GUID const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        v13,
        (__int64)v21,
        a2,
        &v23);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v23);
    }
    else
    {
      v15 = (_QWORD *)(a6 + 32);
      v16 = *(_QWORD **)(a6 + 40);
      if ( *(_QWORD **)(a6 + 48) == v16 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
          v15,
          v16,
          &v18);
      }
      else
      {
        *v16 = 0LL;
        v16[1] = 0LL;
        v17 = v19;
        if ( v19 )
        {
          _InterlockedAdd((volatile signed __int32 *)v19 + 2, 1u);
          v17 = v19;
          v12 = v18;
        }
        *v16 = v12;
        v16[1] = v17;
        v15[1] += 16LL;
      }
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
      v26,
      (__int64)v22,
      v11,
      &v18);
    _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + a1 + 840), 1u);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
}
