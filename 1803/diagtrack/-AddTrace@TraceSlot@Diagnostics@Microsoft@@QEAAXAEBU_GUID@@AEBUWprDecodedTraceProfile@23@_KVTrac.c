/*
 * XREFs of ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E2FC
 * Callers:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800B7C6C (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTr.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014D3C4 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18013BF64 (--$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@$$CBUCacheT.c)
 *     ??$emplace@AEBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x18013D888 (--$emplace@AEBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$al.c)
 *     ??$emplace@AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18013D928 (--$emplace@AEB_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584 (--$emplace_back@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::AddTrace(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        _BYTE *a6)
{
  _BYTE *v9; // rbx
  _QWORD *v10; // r13
  __int64 v11; // rdi
  _QWORD *v12; // r14
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  char v15; // cl
  __int64 v16; // rbx
  __int64 v17; // r14
  volatile signed __int32 *v18; // rsi
  char *v19; // rdi
  char *v20; // rbx
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v23; // [rsp+48h] [rbp-29h]
  std::_Ref_count_base *v24[2]; // [rsp+50h] [rbp-21h] BYREF
  char v25[16]; // [rsp+60h] [rbp-11h] BYREF
  char v26[16]; // [rsp+70h] [rbp-1h] BYREF
  void *v27; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v28; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  *(_OWORD *)v24 = 0LL;
  v9 = a6;
  v10 = a3 + 2;
  if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                          a1,
                          (_DWORD)a2,
                          (int)a3 + 16,
                          (unsigned int)v24,
                          a6[2]) )
  {
    if ( *((_QWORD *)v24[0] + 1) != a4
      || *((_BYTE *)v24[0] + 1) != v9[1]
      || *(_BYTE *)v24[0] != *v9
      || *((_BYTE *)v24[0] + 4) != a5
      || *((_BYTE *)v24[0] + 2) != v9[2] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        662LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x139F);
      __debugbreak();
    }
  }
  else
  {
    std::make_shared<Microsoft::Diagnostics::CacheTraceInfo const,>(&v22);
    v11 = v22;
    *(_OWORD *)(v22 + 40) = *(_OWORD *)a2;
    *(_BYTE *)v11 = *v9;
    *(_BYTE *)(v11 + 1) = v9[1];
    *(_BYTE *)(v11 + 2) = v9[2];
    *(_BYTE *)(v11 + 4) = a5;
    *(_QWORD *)(v11 + 8) = a4;
    v12 = (_QWORD *)(v11 + 16);
    v13 = a3[1];
    if ( v13 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
      v13 = a3[1];
      v11 = v22;
    }
    *v12 = *a3;
    v14 = (std::_Ref_count_base *)v12[1];
    v12[1] = v13;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    v12[2] = *v10;
    *(_BYTE *)(v11 + 3) = v9[3];
    v15 = v9[2];
    v16 = a1 + (-(__int64)(v15 != 0) & 0x80) + 64;
    v17 = a1 + (-(__int64)(v15 != 0) & 0x80) + 128;
    v18 = (volatile signed __int32 *)(a1 + 544 + (v15 != 0 ? 4 : 0));
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
      v16,
      (__int64)&a6,
      a2);
    if ( a6 == *(_BYTE **)(v16 + 8) )
    {
      v27 = 0LL;
      v28 = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        &v27,
        &v22);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::emplace<_GUID const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        v16,
        (__int64)v25,
        a2,
        &v27);
      v19 = (char *)v27;
      if ( v27 )
      {
        v20 = (char *)v27;
        if ( v27 != (void *)v28 )
        {
          do
          {
            v21 = (std::_Ref_count_base *)*((_QWORD *)v20 + 1);
            if ( v21 )
              std::_Ref_count_base::_Decref(v21);
            v20 += 16;
          }
          while ( v20 != (char *)v28 );
        }
        std::_Deallocate(v19, (__int64)(*((_QWORD *)&v28 + 1) - (_QWORD)v19) >> 4, 0x10uLL);
      }
    }
    else
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        a6 + 32,
        &v22);
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 const &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
      v17,
      (__int64)v26,
      v10,
      &v22);
    _InterlockedExchangeAdd(v18, 1u);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
  }
  if ( v24[1] )
    std::_Ref_count_base::_Decref(v24[1]);
}
