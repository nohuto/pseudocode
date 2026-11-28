/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F550
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801459C0 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18013FB60 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x180150258 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  char *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  __int64 v5; // rax
  char TraceByScenarioIdAndHash; // al
  __int64 v7; // r8
  char *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int started; // esi
  char *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  __int64 v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  int v21; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  unsigned int v24; // [rsp+38h] [rbp-D0h] BYREF
  char v25; // [rsp+3Ch] [rbp-CCh]
  const wchar_t *v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  std::_Ref_count_base *v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  _BYTE v30[672]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v31[4]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v32[32]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE v33[16]; // [rsp+378h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v29 = -2LL;
  v24 = 0;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
  {
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234843, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this);
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    *(_OWORD *)v28 = 0LL;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (_QWORD *)this + 1,
                                 (__int64 *)this + 3,
                                 (__int64)v28,
                                 0);
    v7 = *(_QWORD *)this;
    if ( !TraceByScenarioIdAndHash )
    {
      v24 = 65793;
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, unsigned int *))(v7 + 160))(this, &v24);
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      {
        v8 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v8 = *(char **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234715, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
      }
LABEL_28:
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1]);
      return;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, const wchar_t **))(v7 + 48))(this, &v26);
    if ( v26 )
    {
      v24 = 65793;
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, unsigned int *))(*(_QWORD *)this + 160LL))(
        this,
        &v24);
LABEL_26:
      if ( v27 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v27);
      goto LABEL_28;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      v24 = 65793;
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, unsigned int *))(*(_QWORD *)this + 160LL))(
        this,
        &v24);
      if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      {
        v11 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(char **)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802347B3, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
      }
      goto LABEL_26;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (__int64)&v24, 0);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
    {
      v15 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(char **)v15;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234765, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
    }
    if ( v27 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v27);
    if ( v28[1] )
      std::_Ref_count_base::_Decref(v28[1]);
    if ( started < 0 )
    {
      v24 = 65793;
      v25 = 1;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, unsigned int *))(*(_QWORD *)this + 160LL))(
        this,
        &v24);
    }
    else if ( v24 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_1802D6838 + 1),
        *((_BYTE *)this + 556),
        v24);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    LOBYTE(v18) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v30,
      L"TraceSlot_FailedUtcWprStateValidation_0",
      0x400000000000LL,
      v18,
      cData,
      pData);
    v26 = L"ScenarioId";
    v27 = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      (__int64)v30,
      (__int64)v31,
      (__int128 *)&v26,
      (__int64)this + 8);
    v26 = L"Hash";
    v27 = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v30,
      v31,
      (__int128 *)&v26,
      (__int64)this + 24);
    v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
            1,
            v19,
            v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        549LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v21);
    v24 = 257;
    v25 = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, unsigned int *))(*(_QWORD *)this + 160LL))(this, &v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
  }
}
