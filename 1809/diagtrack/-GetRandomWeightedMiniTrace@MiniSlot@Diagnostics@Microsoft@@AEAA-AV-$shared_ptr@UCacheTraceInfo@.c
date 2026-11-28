/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18019D1F4
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18019D46C (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@QEAU21@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x1800D5040 (--$_Emplace_reallocate@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x180198D68 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v6; // r14d
  std::_Ref_count_base *v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // edx
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v13; // rcx
  void *v14; // r14
  _DWORD *v15; // rdx
  __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  void *v22; // [rsp+48h] [rbp-18h] BYREF
  __int128 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF

  v21 = -2LL;
  v6 = 0;
  v22 = 0LL;
  v23 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v7 = **(std::_Ref_count_base ***)(a3 + 8);
    v20[0] = v7;
    v8 = v7;
    v9 = *((_QWORD *)&v23 + 1);
    v10 = v23;
    while ( v8 != *(std::_Ref_count_base **)(a3 + 8) )
    {
      v11 = v6 + *((_DWORD *)v7 + 16);
      LODWORD(v26) = v11;
      if ( v9 == v10 )
      {
        std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Emplace_reallocate<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
          &v22,
          (_OWORD *)v10,
          v20,
          &v26);
        v9 = *((_QWORD *)&v23 + 1);
        v10 = v23;
        v7 = v20[0];
      }
      else
      {
        *(_QWORD *)v10 = v7;
        *(_DWORD *)(v10 + 8) = v11;
        v10 += 16LL;
        *(_QWORD *)&v23 = v10;
      }
      v6 += *((_DWORD *)v7 + 16);
      v8 = *(std::_Ref_count_base **)v7;
      v7 = v8;
      v20[0] = v8;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       (__int64)v8,
                                       v6,
                                       (__int64)&v25);
    v13 = 0LL;
    v14 = v22;
    v15 = v22;
    if ( v22 != (void *)v10 )
    {
      while ( UniformDistributionRandomIntIn > v15[2] )
      {
        v15 += 4;
        if ( v15 == (_DWORD *)v10 )
          goto LABEL_14;
      }
      v13 = *(_QWORD *)v15;
    }
LABEL_14:
    v16 = v13 + 48;
    v17 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                          v13,
                          (unsigned int)((__int64)(*(_QWORD *)(v13 + 80) - *(_QWORD *)(v13 + 72)) >> 3) - 1,
                          (__int64)&v25);
    v18 = *(_QWORD *)(v16 + 24);
    if ( (*(_QWORD *)(v16 + 32) - v18) >> 3 <= v17 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    v26 = *(_QWORD *)(v18 + 8 * v17);
    *(_OWORD *)v20 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v16, &v26, v20, 0) )
    {
      *a2 = v20[0];
      a2[1] = v20[1];
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1000LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x490);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
    }
    if ( v14 )
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v9 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
