/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2C54
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A2770 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3A44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18003CA24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180046BD8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??$_Buynode@AEB_K@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@_KPEAX@1@AEB_K@Z @ 0x1800AE8DC (--$_Buynode@AEB_K@-$_Tree_comp_alloc@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@st.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@V32@0@Z @ 0x1800AF834 (-erase@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAA-AV-$_Tre.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800B1EE8 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Insert_nohint@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEA_KPEAU?$_Tree_node@_KPEAX@1@@Z @ 0x18018F45C (--$_Insert_nohint@AEA_KPEAU-$_Tree_node@_KPEAX@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801A0F08 (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801A1A3C (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1801AC930 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
const GUID **__fastcall Microsoft::Diagnostics::AotSlot::PickAot(
        Microsoft::Diagnostics::TraceSlot *this,
        const GUID **a2,
        __int64 a3)
{
  ULONGLONG TickCount64; // rbx
  __int16 v6; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  __int16 v8; // r9
  __int16 v9; // r10
  const GUID *v10; // r8
  const GUID *v11; // r9
  _DWORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  const char *v17; // r9
  int cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  __m128i v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v23; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  _QWORD v26[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  int v28[246]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v29[3]; // [rsp+468h] [rbp+368h] BYREF
  _BYTE v30[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int16 *v31; // [rsp+4C0h] [rbp+3C0h]
  __int64 v32; // [rsp+4C8h] [rbp+3C8h]
  int *v33; // [rsp+4D0h] [rbp+3D0h]
  __int64 v34; // [rsp+4D8h] [rbp+3D8h]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v25 = -2LL;
  *(_QWORD *)&v24 = a3;
  v21 = *(__m128i *)&off_18029E630;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v21.m128i_i8) )
  {
    *((_WORD *)this + 504) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*((_QWORD *)this + 127)
      || TickCount64 - *((_QWORD *)this + 127) > 1000
                                               * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024) )
    {
      *((_QWORD *)this + 127) = TickCount64;
      v6 = *((_WORD *)this + 504);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99);
      if ( UniformDistributionRandomIntIn >= (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 1248) )
      {
        *((_WORD *)this + 504) = 0;
        v8 = 0;
      }
      else
      {
        *((_WORD *)this + 504) = 1;
        v8 = 1;
      }
      v9 = v8;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        v23 = v6;
        v31 = &v23;
        v32 = 2LL;
        LOWORD(v22) = (_WORD)v11;
        v33 = &v22;
        v34 = 2LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF775, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
        v9 = *((_WORD *)this + 504);
      }
      if ( v6 != v9 )
      {
        v21.m128i_i64[0] = (__int64)L"AotSlot_ModeSwitch_0";
        v21.m128i_i64[1] = 20LL;
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v28,
          (unsigned int)&v21,
          0x1000000,
          0,
          cData,
          pData,
          0);
        LOWORD(v22) = v6;
        v21.m128i_i64[0] = (__int64)L"OldMode";
        v21.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v28, v29, &v21, (__int64)&v22);
        LOWORD(v22) = *((_WORD *)this + 504);
        v21.m128i_i64[0] = (__int64)L"NewMode";
        v21.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v28, v29, &v21, (__int64)&v22);
        v21 = 0LL;
        v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v22,
                (__int64)&v21);
        v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
                *v12);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            813LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      }
    }
  }
  if ( *((_WORD *)this + 504) != 1 )
    goto LABEL_23;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    &v21,
    (__int64)this + 320);
  v14 = (_QWORD *)std::_Tree_comp_alloc<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Buynode<unsigned __int64 const &>(
                    (__int64)&v21,
                    &v24);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
    v21.m128i_i64,
    (__int64)&v24,
    v15,
    v14 + 4,
    v14);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((char *)this + 856, v26, &v21);
  v16 = v26[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v26[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v16 = v26[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v16 )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
      (__int64 ***)&v21,
      (__int64 **)&v24,
      *(__int64 **)v21.m128i_i64[0],
      (__int64 *)v21.m128i_i64[0]);
    std::_Deallocate<16,0>((void *)v21.m128i_i64[0], 0x28uLL);
LABEL_23:
    Microsoft::Diagnostics::AotSlot::GetRandomAot(this, a2);
    return a2;
  }
  v24 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)v26, &v27, &v24, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      830LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v17);
    __debugbreak();
  }
  *(_OWORD *)a2 = v24;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
    (__int64 ***)&v21,
    (__int64 **)&v24,
    *(__int64 **)v21.m128i_i64[0],
    (__int64 *)v21.m128i_i64[0]);
  std::_Deallocate<16,0>((void *)v21.m128i_i64[0], 0x28uLL);
  return a2;
}
