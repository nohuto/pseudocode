/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18014C9D0
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014CC04 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x180148634 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x18014BBF8 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAA.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v6; // edi
  std::_Ref_count_base *v7; // rax
  std::_Ref_count_base *v8; // rax
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v10; // rcx
  char *v11; // rdi
  _DWORD *v12; // rdx
  _QWORD *v13; // rsi
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  __int128 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v22; // [rsp+90h] [rbp+30h] BYREF
  __int64 v23; // [rsp+98h] [rbp+38h] BYREF

  v18 = -2LL;
  v6 = 0;
  v19 = 0LL;
  v20 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v7 = *(std::_Ref_count_base **)(a3 + 8);
    while ( 1 )
    {
      v8 = *(std::_Ref_count_base **)v7;
      v17[0] = v8;
      if ( v8 == *(std::_Ref_count_base **)(a3 + 8) )
        break;
      LODWORD(v23) = v6 + *((_DWORD *)v8 + 16);
      std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>((__int64)&v19, v17, &v23);
      v7 = v17[0];
      v6 += *((_DWORD *)v17[0] + 16);
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       (__int64)v8,
                                       v6,
                                       (__int64)&v22);
    v10 = 0LL;
    v11 = (char *)v19;
    v12 = v19;
    if ( v19 != (void *)v20 )
    {
      while ( UniformDistributionRandomIntIn > v12[2] )
      {
        v12 += 4;
        if ( v12 == (_DWORD *)v20 )
          goto LABEL_11;
      }
      v10 = *(_QWORD *)v12;
    }
LABEL_11:
    v13 = (_QWORD *)(v10 + 48);
    v14 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                          v10,
                          (unsigned int)((__int64)(*(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72)) >> 3) - 1,
                          (__int64)&v22);
    v15 = v13[3];
    if ( (v13[4] - v15) >> 3 <= v14 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    v23 = *(_QWORD *)(v15 + 8 * v14);
    *(_OWORD *)v17 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v13, &v23, (__int64)v17, 0) )
    {
      *a2 = v17[0];
      a2[1] = v17[1];
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        869LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x490);
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v17[1] )
        std::_Ref_count_base::_Decref(v17[1]);
    }
    if ( v11 )
      std::_Deallocate(v11, (__int64)(*((_QWORD *)&v20 + 1) - (_QWORD)v11) >> 4, 0x10uLL);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
