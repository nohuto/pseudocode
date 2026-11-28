/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191200
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019DFB0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B114 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180191904 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1801A9ABC (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // ecx
  __int64 v18; // rax
  int started; // r14d
  const GUID *v20; // r8
  const GUID *v21; // r9
  int v22; // ecx
  __int64 v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rax
  _DWORD *v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int cData; // [rsp+28h] [rbp-E0h]
  _BYTE v30[6]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v32; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h]
  int v35[246]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v36[3]; // [rsp+470h] [rbp+368h] BYREF
  _BYTE pData[32]; // [rsp+4A8h] [rbp+3A0h] BYREF
  int *v38; // [rsp+4C8h] [rbp+3C0h]
  __int64 v39; // [rsp+4D0h] [rbp+3C8h]
  __int64 v40; // [rsp+4D8h] [rbp+3D0h]
  int v41; // [rsp+4E0h] [rbp+3D8h] BYREF
  int v42; // [rsp+4E4h] [rbp+3DCh]
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v34 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v4 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                  * *((unsigned __int8 *)this + 336)];
    v5 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
         + 2 * *((unsigned __int8 *)this + 336));
    v38 = &v41;
    v39 = 2LL;
    v40 = v5;
    v41 = 2 * v4;
    v42 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E566C, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this);
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    *(_OWORD *)v33 = 0LL;
    v31 = *((_QWORD *)this + 3);
    v7 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v31, v33, 0) == 0;
    v8 = *(_QWORD *)this;
    if ( v7 )
    {
      *(_DWORD *)v30 = 65793;
      *(_WORD *)&v30[4] = 1;
      LODWORD(v31) = 65793;
      WORD2(v31) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v8 + 184))(this, &v31);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v11 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                       * *((unsigned __int8 *)this + 336)];
        v12 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
              + 2 * *((unsigned __int8 *)this + 336));
        v38 = &v41;
        v39 = 2LL;
        v40 = v12;
        v41 = 2 * v11;
        v42 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E553E, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_19:
      if ( v33[1] )
        std::_Ref_count_base::_Decref(v33[1]);
      return;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(v8 + 48))(this, &v32);
    v13 = *(_QWORD *)this;
    if ( v32.m128i_i64[0] )
    {
      *(_DWORD *)v30 = 65793;
      *(_WORD *)&v30[4] = 1;
      LODWORD(v31) = 65793;
      WORD2(v31) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v13 + 184))(this, &v31);
LABEL_17:
      if ( v32.m128i_i64[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v32.m128i_i64[1]);
      goto LABEL_19;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(v13 + 40))(this) )
    {
      v14 = *(_QWORD *)this;
      *(_DWORD *)v30 = 65793;
      *(_WORD *)&v30[4] = 1;
      LODWORD(v31) = 65793;
      WORD2(v31) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v14 + 184))(this, &v31);
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v17 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                       * *((unsigned __int8 *)this + 336)];
        v18 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
              + 2 * *((unsigned __int8 *)this + 336));
        v38 = &v41;
        v39 = 2LL;
        v40 = v18;
        v41 = 2 * v17;
        v42 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E558E, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_17;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, 0);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    {
      v22 = *(_DWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data4[16
                                                                                     * *((unsigned __int8 *)this + 336)];
      v23 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames.Data1
            + 2 * *((unsigned __int8 *)this + 336));
      v38 = &v41;
      v39 = 2LL;
      v40 = v23;
      v41 = 2 * v22;
      v42 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E55E8, v20, v21, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v24 = *((_DWORD *)v33[0] + 8);
    if ( v32.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v32.m128i_i64[1]);
    if ( v33[1] )
      std::_Ref_count_base::_Decref(v33[1]);
    if ( started < 0 )
    {
      v25 = *(_QWORD *)this;
      *(_DWORD *)v30 = 65793;
      *(_WORD *)&v30[4] = 1;
      LODWORD(v31) = 65793;
      WORD2(v31) = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v25 + 184))(this, &v31);
    }
    else if ( v24 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted((__int64)xmmword_1803863A0, *((_BYTE *)this + 336), v24);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    v32.m128i_i64[0] = (__int64)L"TraceSlot_FailedUtcWprStateValidation_0";
    v32.m128i_i64[1] = 39LL;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v35,
      (unsigned int)&v32,
      0x1000000,
      0,
      cData,
      0,
      0);
    v32.m128i_i64[0] = (__int64)L"ScenarioId";
    v32.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v35, (__int64)v36, &v32, (__int64)this + 8);
    v31 = *((_QWORD *)this + 3);
    v32.m128i_i64[0] = (__int64)L"Hash";
    v32.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v35, v36, &v32, (__int64)&v31);
    v32 = 0LL;
    v26 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v30,
            (__int64)&v32);
    v27 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
            *v26);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        578LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v27);
    *(_WORD *)v30 = 257;
    *(_WORD *)&v30[3] = 256;
    v30[5] = 0;
    v30[2] = 0;
    v28 = *(_QWORD *)this;
    LODWORD(v31) = *(_DWORD *)v30;
    WORD2(v31) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v28 + 184))(this, &v31);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v35);
  }
}
