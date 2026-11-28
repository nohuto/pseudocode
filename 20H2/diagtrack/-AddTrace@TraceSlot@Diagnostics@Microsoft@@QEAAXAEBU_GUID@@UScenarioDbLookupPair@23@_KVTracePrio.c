/*
 * XREFs of ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800AA990
 * Callers:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800AA8E0 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800AC420 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800241C8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180071790 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E6414 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$_Insert_unverified@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1800E6BF4 (--$_Insert_unverified@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$_Insert@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1800E6D88 (--$_Insert@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$list@U-$pair@$$.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E6E34 (--$_Emplace_reallocate@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$emplace@AEBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800E7ACC (--$emplace@AEBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$al.c)
 *     ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x180140800 (--$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UCacheTraceInfo.c)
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
  char *v11; // r12
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r14
  _QWORD *v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // [rsp+28h] [rbp-39h]
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-21h]
  std::_Ref_count_base *v21[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v24; // [rsp+78h] [rbp+17h] BYREF
  __int64 v25; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+4Fh]

  *(_OWORD *)v21 = 0LL;
  v10 = a6;
  v11 = (char *)a3 + 8;
  if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                          a1,
                          (_DWORD)a2,
                          (int)a3 + 8,
                          (unsigned int)v21,
                          *(_BYTE *)(a6 + 2)) )
  {
    if ( *((_QWORD *)v21[0] + 1) != a4
      || *((_BYTE *)v21[0] + 1) != *(_BYTE *)(v10 + 1)
      || *(_BYTE *)v21[0] != *(_BYTE *)v10
      || *((_BYTE *)v21[0] + 6) != a5
      || *((_BYTE *)v21[0] + 2) != *(_BYTE *)(v10 + 2)
      || *((_DWORD *)v21[0] + 9) != *(_DWORD *)(v10 + 8) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2B2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x139F,
        v18);
      JUMPOUT(0x1800AABC5LL);
    }
  }
  else
  {
    std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(&v19);
    v12 = v19;
    *(_OWORD *)(v19 + 40) = *a2;
    *(_BYTE *)v12 = *(_BYTE *)v10;
    *(_BYTE *)(v12 + 1) = *(_BYTE *)(v10 + 1);
    *(_BYTE *)(v12 + 2) = *(_BYTE *)(v10 + 2);
    *(_BYTE *)(v12 + 6) = a5;
    *(_QWORD *)(v12 + 8) = a4;
    *(_OWORD *)(v12 + 16) = *a3;
    *(_WORD *)(v12 + 4) = *(_WORD *)(v10 + 4);
    *(_DWORD *)(v12 + 36) = *(_DWORD *)(v10 + 8);
    LOBYTE(v12) = *(_BYTE *)(v10 + 2);
    v13 = (_QWORD *)(a1 + (-(__int64)((_BYTE)v12 != 0) & 0x80) + 64);
    v14 = a1 + (-(__int64)((_BYTE)v12 != 0) & 0x80) + 128;
    v15 = (_BYTE)v12 != 0 ? 4 : 0;
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
      v13,
      &a6,
      (__int64)a2);
    if ( a6 == v13[1] )
    {
      v24 = 0LL;
      v25 = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        &v24,
        0LL,
        &v19);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::emplace<_GUID const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        v13,
        v22,
        a2,
        &v24);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v24);
    }
    else
    {
      v16 = *(_QWORD **)(a6 + 40);
      if ( *(_QWORD **)(a6 + 48) == v16 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
          a6 + 32,
          *(_QWORD *)(a6 + 40),
          &v19);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v16,
          &v19);
        *(_QWORD *)(v17 + 8) += 16LL;
      }
    }
    std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::_Insert<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
      v14 + 8,
      **(_QWORD **)(v14 + 8),
      v11,
      &v19);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert_unverified<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>(
      v14,
      v23,
      **(_QWORD **)(v14 + 8) + 16LL);
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + a1 + 840), 1u);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
}
