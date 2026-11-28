/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180221D08
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180221EC4 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@QEAU21@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x1801B77C8 (--$_Emplace_reallocate@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18021F820 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v6; // edi
  char *v7; // rdx
  char *v8; // r9
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rcx
  int v11; // r8d
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v13; // rcx
  char *i; // rdx
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-30h] BYREF
  char *v20; // [rsp+40h] [rbp-20h] BYREF
  char *v21; // [rsp+48h] [rbp-18h]
  char *v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v24; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+98h] [rbp+38h] BYREF

  v6 = 0;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v9 = **(std::_Ref_count_base ***)(a3 + 8);
    v19[0] = v9;
    v10 = v9;
    while ( v10 != *(std::_Ref_count_base **)(a3 + 8) )
    {
      v11 = v6 + *((_DWORD *)v9 + 16);
      LODWORD(v25) = v11;
      if ( v8 == v7 )
      {
        std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Emplace_reallocate<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
          (__int64)&v20,
          v7,
          v19,
          &v25);
        v7 = v21;
        v9 = v19[0];
      }
      else
      {
        *(_QWORD *)v7 = v9;
        *((_DWORD *)v7 + 2) = v11;
        v7 = v21 + 16;
        v21 += 16;
      }
      v6 += *((_DWORD *)v9 + 16);
      v10 = *(std::_Ref_count_base **)v9;
      v9 = v10;
      v19[0] = v10;
      v8 = v22;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       (__int64)v10,
                                       v6,
                                       (__int64)&v24);
    v13 = 0LL;
    for ( i = v20; i != v21; i += 16 )
    {
      if ( UniformDistributionRandomIntIn <= *((_DWORD *)i + 2) )
      {
        v13 = *(_QWORD *)i;
        break;
      }
    }
    v15 = v13 + 48;
    v16 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                          v13,
                          (unsigned int)((__int64)(*(_QWORD *)(v13 + 80) - *(_QWORD *)(v13 + 72)) >> 3) - 1,
                          (__int64)&v24);
    v17 = *(_QWORD *)(v15 + 24);
    if ( (*(_QWORD *)(v15 + 32) - v17) >> 3 <= v16 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    v25 = *(_QWORD *)(v17 + 8 * v16);
    *(_OWORD *)v19 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v15, &v25, (__int64)v19, 0) )
    {
      *a2 = v19[0];
      a2[1] = v19[1];
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3E0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x490);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v19[1] )
        std::_Ref_count_base::_Decref(v19[1]);
    }
    if ( v20 )
      std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)((v22 - v20) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
