/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A980
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195DE0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180052620 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801849F4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18018B024 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1801A190C (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // ecx
  __int64 v5; // rax
  char TraceByScenarioIdAndHash; // al
  __int64 v7; // r8
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // ecx
  __int64 v11; // rax
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  int started; // r14d
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // esi
  _DWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // eax
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  _BYTE v30[784]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v31[4]; // [rsp+398h] [rbp+290h] BYREF
  _BYTE pData[32]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int *v33; // [rsp+3F8h] [rbp+2F0h]
  __int64 v34; // [rsp+400h] [rbp+2F8h]
  __int64 v35; // [rsp+408h] [rbp+300h]
  int v36; // [rsp+410h] [rbp+308h] BYREF
  int v37; // [rsp+414h] [rbp+30Ch]
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v29 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v4 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                  * *((unsigned __int8 *)this + 336)];
    v5 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
         + 2 * *((unsigned __int8 *)this + 336));
    v33 = &v36;
    v34 = 2LL;
    v35 = v5;
    v36 = 2 * v4;
    v37 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6880, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this);
  if ( *((_QWORD *)this + 1) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)this + 2) != *(_QWORD *)GUID_NULL.Data4 )
  {
    v28 = 0LL;
    v26 = *((_QWORD *)this + 3);
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)this + 8,
                                 &v26,
                                 &v28,
                                 0);
    v7 = *(_QWORD *)this;
    if ( !TraceByScenarioIdAndHash )
    {
      LODWORD(v26) = 65793;
      BYTE4(v26) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *, __int64))(v7 + 184))(this, &v26, v7);
      if ( hProvider > 2u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
        {
          v10 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                         * *((unsigned __int8 *)this
                                                                                           + 336)];
          v11 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
                + 2 * *((unsigned __int8 *)this + 336));
          v33 = &v36;
          v34 = 2LL;
          v35 = v11;
          v36 = 2 * v10;
          v37 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6830, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      goto LABEL_17;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(v7 + 48))(this, &v27);
    if ( v27.m128i_i64[0] )
    {
      LODWORD(v26) = 65793;
      BYTE4(v26) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(*(_QWORD *)this + 184LL))(this, &v26);
LABEL_16:
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v27);
LABEL_17:
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v28);
      return;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      LODWORD(v26) = 65793;
      BYTE4(v26) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(*(_QWORD *)this + 184LL))(this, &v26);
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v14 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                       * *((unsigned __int8 *)this + 336)];
        v15 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
              + 2 * *((unsigned __int8 *)this + 336));
        v33 = &v36;
        v34 = 2LL;
        v35 = v15;
        v36 = 2 * v14;
        v37 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B672C, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_16;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, 0);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v19 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                     * *((unsigned __int8 *)this + 336)];
      v20 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
            + 2 * *((unsigned __int8 *)this + 336));
      v33 = &v36;
      v34 = 2LL;
      v35 = v20;
      v36 = 2 * v19;
      v37 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B66DE, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v21 = *(_DWORD *)(v28 + 32);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v27);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v28);
    if ( started < 0 )
    {
      LODWORD(v26) = 65793;
      BYTE4(v26) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(*(_QWORD *)this + 184LL))(this, &v26);
    }
    else if ( v21 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted((__int64)xmmword_180344FA0, *((_BYTE *)this + 336), v21);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    v27.m128i_i64[0] = (__int64)L"TraceSlot_FailedUtcWprStateValidation_0";
    v27.m128i_i64[1] = 39LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v30,
      (__int128 *)v27.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v27.m128i_i64[0] = (__int64)L"ScenarioId";
    v27.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v30, (__int64)v31, &v27, (__int64)this + 8);
    v26 = *((_QWORD *)this + 3);
    v27.m128i_i64[0] = (__int64)L"Hash";
    v27.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v30, v31, &v27, (__int64)&v26);
    v27 = 0LL;
    v22 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v26,
                      (unsigned __int8 **)&v27);
    v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
            *v22,
            v23,
            v24);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        577LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v25);
    LODWORD(v26) = 257;
    BYTE4(v26) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(*(_QWORD *)this + 184LL))(this, &v26);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
  }
}
