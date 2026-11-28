/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18019A664
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18019A180 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019B414 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800699D8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@V32@0@Z @ 0x1800C334C (-erase@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAA-AV-$_Tre.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800C579C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x180188924 (--$emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEA.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x180198C88 (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180199618 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1801A435C (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(
        Microsoft::Diagnostics::TraceSlot *this,
        _QWORD *a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rbx
  __int16 v6; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  int v8; // edx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _DWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  const char *v16; // r9
  __int16 v17; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v18; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h]
  _BYTE v22[16]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v23[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v25[784]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v26[4]; // [rsp+3C8h] [rbp+2C0h] BYREF
  _BYTE pData[32]; // [rsp+408h] [rbp+300h] BYREF
  __int16 *v28; // [rsp+428h] [rbp+320h]
  int v29; // [rsp+430h] [rbp+328h]
  int v30; // [rsp+434h] [rbp+32Ch]
  __int16 *v31; // [rsp+438h] [rbp+330h]
  int v32; // [rsp+440h] [rbp+338h]
  int v33; // [rsp+444h] [rbp+33Ch]
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v21 = -2LL;
  *(_QWORD *)&v20 = a3;
  v18 = *(__m128i *)&off_180268120;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18) )
  {
    *((_WORD *)this + 416) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*((_QWORD *)this + 105)
      || TickCount64 - *((_QWORD *)this + 105) > 1000
                                               * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 848) )
    {
      *((_QWORD *)this + 105) = TickCount64;
      v6 = *((_WORD *)this + 416);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99);
      *((_WORD *)this + 416) = UniformDistributionRandomIntIn < (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 1296);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        v19 = v6;
        v28 = &v19;
        v29 = v8 - 62;
        v30 = 0;
        v17 = *((_WORD *)this + 416);
        v31 = &v17;
        v32 = v8 - 62;
        v33 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B7378, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v6 != *((_WORD *)this + 416) )
      {
        v18.m128i_i64[0] = (__int64)L"AotSlot_ModeSwitch_0";
        v18.m128i_i64[1] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v25,
          (__int128 *)v18.m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v17 = v6;
        v18.m128i_i64[0] = (__int64)L"OldMode";
        v18.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v25, v26, &v18, (__int64)&v17);
        v17 = *((_WORD *)this + 416);
        v18.m128i_i64[0] = (__int64)L"NewMode";
        v18.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v25, v26, &v18, (__int64)&v17);
        v18 = 0LL;
        v11 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v17,
                          (unsigned __int8 **)&v18);
        v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v11,
                v12,
                v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            809LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
      }
    }
  }
  if ( *((_WORD *)this + 416) != 1 )
    goto LABEL_16;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    &v18,
    (__int64)this + 320);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
    v18.m128i_i64,
    (__int64)v22,
    &v20);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((char *)this + 680, v23, &v18);
  if ( v23[0] == *(_QWORD *)&GUID_NULL.Data1 && v23[1] == *(_QWORD *)GUID_NULL.Data4 )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
      &v18,
      &v20,
      *(_QWORD **)v18.m128i_i64[0],
      v18.m128i_i64[0]);
    std::_Deallocate<16,0>((void *)v18.m128i_i64[0], (const struct std::nothrow_t *)0x28);
LABEL_16:
    Microsoft::Diagnostics::AotSlot::GetRandomAot((__int64 **)this, a2);
    return a2;
  }
  v20 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)v23, &v24, &v20, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      826LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v16);
    __debugbreak();
  }
  *(_OWORD *)a2 = v20;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
    &v18,
    &v20,
    *(_QWORD **)v18.m128i_i64[0],
    v18.m128i_i64[0]);
  std::_Deallocate<16,0>((void *)v18.m128i_i64[0], (const struct std::nothrow_t *)0x28);
  return a2;
}
