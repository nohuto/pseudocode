/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x18021F2B8
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800ABD30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800CB074 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800CB4B4 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180161990 (-OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180216B60 (-IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     _lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator() @ 0x18021D7C0 (_lambda_1af595d6b99bed3e1787fd6f6a27be60_--operator().c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18021DA30 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(
        __int64 a1,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  unsigned int v8; // ebx
  char v10; // si
  std::_Ref_count_base *v11; // r14
  bool v12; // al
  int v13; // eax
  unsigned int v14; // esi
  int *v15; // rax
  int v16; // eax
  char v17[16]; // [rsp+30h] [rbp-4D8h] BYREF
  __m128i v18; // [rsp+40h] [rbp-4C8h] BYREF
  _BYTE v19[5]; // [rsp+50h] [rbp-4B8h] BYREF
  char v20; // [rsp+55h] [rbp-4B3h]
  __m128i v21; // [rsp+60h] [rbp-4A8h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+70h] [rbp-498h] BYREF
  _QWORD v23[3]; // [rsp+80h] [rbp-488h] BYREF
  char v24; // [rsp+98h] [rbp-470h]
  __m128i v25; // [rsp+A0h] [rbp-468h] BYREF
  _BYTE v26[984]; // [rsp+B0h] [rbp-458h] BYREF
  __int128 v27[3]; // [rsp+488h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  *(_OWORD *)v22 = 0LL;
  v18.m128i_i64[0] = *(_QWORD *)(a1 + 24);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, a1 + 8, &v18, (__int64)v22, 0) )
  {
    v23[0] = a2;
    v23[1] = a3;
    v23[2] = a1;
    v24 = 1;
    v10 = 0;
    if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExpired((Microsoft::Diagnostics::TraceSlot *)a1) )
      v10 = Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry((Microsoft::Diagnostics::AlternativeSlot *)a1);
    v11 = v22[0];
    v12 = *((_BYTE *)v22[0] + 6) == 1 && a4 == 1 || *((_BYTE *)v22[0] + 6) < a4;
    if ( v10 || v12 )
    {
      v25 = *(__m128i *)(a1 + 8);
      *(_DWORD *)&v19[1] = 16777473;
      v20 = 0;
      v19[0] = 0;
      v18.m128i_i32[0] = *(_DWORD *)v19;
      v18.m128i_i16[2] = 1;
      v18.m128i_i8[6] = 0;
      v13 = Microsoft::Diagnostics::AlternativeSlot::CancelTracingHelper(a1, (__int64)&v18);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v24 = 0;
        v18.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
        v18.m128i_i64[1] = 27LL;
        v21 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v26,
          (unsigned int)&v21,
          0x1000000,
          0,
          0,
          0);
        v18.m128i_i64[0] = (__int64)L"ScenarioId";
        v18.m128i_i64[1] = 10LL;
        v21 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v26, v27, &v21, a2);
        v18.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v18.m128i_i64[1] = 18LL;
        v21 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v26, v27, &v21, a3);
        v17[0] = a4;
        v18.m128i_i64[0] = (__int64)L"TracePriority";
        v18.m128i_i64[1] = 13LL;
        v21 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v26, v27, &v21, v17);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v18.m128i_i64[1] = 12LL;
        v21 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v26, v27, &v21, v25.m128i_i8);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v18.m128i_i64[1] = 22LL;
        v25 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v26, v27, &v25, (char *)(a1 + 856));
        v18.m128i_i64[0] = *(_QWORD *)(a1 + 24);
        v21.m128i_i64[0] = (__int64)L"TraceOwnedHash";
        v21.m128i_i64[1] = 14LL;
        v25 = v21;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v26, v27, &v25, v18.m128i_i8);
        v17[0] = *((_BYTE *)v11 + 6);
        v21.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
        v21.m128i_i64[1] = 18LL;
        v25 = v21;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v26, v27, &v25, v17);
        v25 = 0LL;
        v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v19,
                (__int64)&v25);
        v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v26,
                *v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x253,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
        if ( v22[1] )
          std::_Ref_count_base::_Decref(v22[1]);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x242,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v13);
        v24 = 0;
        lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator()((__int64)v23);
        if ( v22[1] )
          std::_Ref_count_base::_Decref(v22[1]);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x259,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C51002LL);
      v24 = 0;
      lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator()((__int64)v23);
      if ( v22[1] )
        std::_Ref_count_base::_Decref(v22[1]);
      return 2277838850LL;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x21E,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
    return v8;
  }
}
