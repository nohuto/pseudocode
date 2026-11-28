/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180215840
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021CB10 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800DDBD0 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800E4DEC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E6414 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800E71F4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180215E58 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  char TraceByScenarioIdAndHash; // al
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int started; // r14d
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // esi
  __int64 v22; // rax
  unsigned int *v23; // rax
  int v24; // eax
  __int64 v25; // rax
  _BYTE v26[6]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v28; // [rsp+60h] [rbp-A8h]
  __m128i v29; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v31[123]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v32[3]; // [rsp+460h] [rbp+358h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
  {
    v5 = 2LL * *((unsigned __int8 *)this + 336);
    v29.m128i_i64[0] = (__int64)*(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
                                + 2 * *((unsigned __int8 *)this + 336));
    v29.m128i_i16[4] = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v5 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_18032F649,
      a3,
      a4,
      v29.m128i_i64);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
    this,
    a3,
    a4);
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    *(_OWORD *)v30 = 0LL;
    v27 = *((_QWORD *)this + 3);
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)this + 8,
                                 &v27,
                                 v30,
                                 0);
    v8 = *(_QWORD *)this;
    if ( !TraceByScenarioIdAndHash )
    {
      *(_DWORD *)v26 = 65793;
      *(_WORD *)&v26[4] = 1;
      LODWORD(v27) = 65793;
      WORD2(v27) = 1;
      BYTE6(v27) = 0;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v8 + 184))(this, &v27);
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      {
        v11 = 2LL * *((unsigned __int8 *)this + 336);
        v27 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
              + 2 * *((unsigned __int8 *)this + 336));
        v28 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v11 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032F5C3,
          v9,
          v10,
          &v27);
      }
LABEL_11:
      if ( v30[1] )
        std::_Ref_count_base::_Decref(v30[1]);
      return;
    }
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(v8 + 48))(this, &v29);
    v12 = *(_QWORD *)this;
    if ( v29.m128i_i64[0] )
    {
      *(_DWORD *)v26 = 65793;
      *(_WORD *)&v26[4] = 1;
      LODWORD(v27) = 65793;
      WORD2(v27) = 1;
      BYTE6(v27) = 0;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v12 + 184))(this, &v27);
LABEL_15:
      if ( v29.m128i_i64[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29.m128i_i64[1]);
      goto LABEL_11;
    }
    if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))(v12 + 40))(this) )
    {
      v13 = *(_QWORD *)this;
      *(_DWORD *)v26 = 65793;
      *(_WORD *)&v26[4] = 1;
      LODWORD(v27) = 65793;
      WORD2(v27) = 1;
      BYTE6(v27) = 0;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v13 + 184))(this, &v27);
      if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      {
        v16 = 2LL * *((unsigned __int8 *)this + 336);
        v27 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
              + 2 * *((unsigned __int8 *)this + 336));
        v28 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v16 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032F4E0,
          v14,
          v15,
          &v27);
      }
      goto LABEL_15;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (char *)v30[0] + 40, 1, (__int64)v30, 0);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
    {
      v20 = 2LL * *((unsigned __int8 *)this + 336);
      v27 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 336));
      v28 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v20 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18032F53A,
        v18,
        v19,
        &v27);
    }
    v21 = *((_DWORD *)v30[0] + 8);
    if ( v29.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29.m128i_i64[1]);
    if ( v30[1] )
      std::_Ref_count_base::_Decref(v30[1]);
    if ( started < 0 )
    {
      v22 = *(_QWORD *)this;
      *(_DWORD *)v26 = 65793;
      *(_WORD *)&v26[4] = 1;
      LODWORD(v27) = 65793;
      WORD2(v27) = 1;
      BYTE6(v27) = 0;
      (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v22 + 184))(this, &v27);
    }
    else if ( v21 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_180385A10 + 1),
        *((_BYTE *)this + 336),
        v21);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    v29.m128i_i64[0] = (__int64)L"TraceSlot_FailedUtcWprStateValidation_0";
    v29.m128i_i64[1] = 39LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v31,
      (__int64)&v29,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v29.m128i_i64[0] = (__int64)L"ScenarioId";
    v29.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, v32, &v29, (char *)this + 8);
    v27 = *((_QWORD *)this + 3);
    v29.m128i_i64[0] = (__int64)L"Hash";
    v29.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v31, v32, &v29, (char *)&v27);
    v29 = 0LL;
    v23 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v26,
            (__int64)&v29);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
            *v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x242,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v24);
    *(_WORD *)v26 = 257;
    *(_WORD *)&v26[3] = 256;
    v26[5] = 0;
    v26[2] = 0;
    v25 = *(_QWORD *)this;
    LODWORD(v27) = *(_DWORD *)v26;
    WORD2(v27) = 1;
    BYTE6(v27) = 0;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))(v25 + 184))(this, &v27);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v31);
  }
}
