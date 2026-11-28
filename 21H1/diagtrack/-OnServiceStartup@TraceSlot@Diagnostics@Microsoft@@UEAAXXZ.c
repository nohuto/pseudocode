/*
 * XREFs of ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180216F70
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021E300 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800A8B00 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800AC3CC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180217588 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceStartup(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  char TraceByScenarioIdAndHash; // al
  const struct Microsoft::Diagnostics::TraceSlot *v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  const struct Microsoft::Diagnostics::TraceSlot *v11; // r8
  const struct Microsoft::Diagnostics::TraceSlot *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int started; // r14d
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // esi
  const struct Microsoft::Diagnostics::TraceSlot *v21; // rax
  int *v22; // rax
  int v23; // eax
  const struct Microsoft::Diagnostics::TraceSlot *v24; // rax
  _BYTE v25[6]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v27; // [rsp+60h] [rbp-A8h]
  __m128i v28; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v30[984]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v31[3]; // [rsp+460h] [rbp+358h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 336);
    v28.m128i_i64[0] = (__int64)*(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
                                + 2 * *((unsigned __int8 *)this + 336));
    v28.m128i_i16[4] = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_18032B66A,
      v2,
      v3,
      v28.m128i_i64);
  }
  Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
    (const struct Microsoft::Diagnostics::TraceSlot **)this + 1,
    this);
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    *(_OWORD *)v29 = 0LL;
    v26 = *((_QWORD *)this + 3);
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)this + 8,
                                 &v26,
                                 (__int64)v29,
                                 0);
    v7 = *(const struct Microsoft::Diagnostics::TraceSlot **)this;
    if ( !TraceByScenarioIdAndHash )
    {
      *(_DWORD *)v25 = 65793;
      *(_WORD *)&v25[4] = 1;
      LODWORD(v26) = 65793;
      WORD2(v26) = 1;
      BYTE6(v26) = 0;
      (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))v7 + 23))(this, &v26);
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      {
        v10 = 2LL * *((unsigned __int8 *)this + 336);
        v26 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
              + 2 * *((unsigned __int8 *)this + 336));
        v27 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v10 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032B5E4,
          v8,
          v9,
          &v26);
      }
LABEL_11:
      if ( v29[1] )
        std::_Ref_count_base::_Decref(v29[1]);
      return;
    }
    (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))v7 + 6))(this, &v28);
    v11 = *(const struct Microsoft::Diagnostics::TraceSlot **)this;
    if ( v28.m128i_i64[0] )
    {
      *(_DWORD *)v25 = 65793;
      *(_WORD *)&v25[4] = 1;
      LODWORD(v26) = 65793;
      WORD2(v26) = 1;
      BYTE6(v26) = 0;
      (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))v11 + 23))(this, &v26);
LABEL_15:
      if ( v28.m128i_i64[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v28.m128i_i64[1]);
      goto LABEL_11;
    }
    if ( (*((unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *))v11 + 5))(this) )
    {
      v12 = *(const struct Microsoft::Diagnostics::TraceSlot **)this;
      *(_DWORD *)v25 = 65793;
      *(_WORD *)&v25[4] = 1;
      LODWORD(v26) = 65793;
      WORD2(v26) = 1;
      BYTE6(v26) = 0;
      (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))v12 + 23))(this, &v26);
      if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      {
        v15 = 2LL * *((unsigned __int8 *)this + 336);
        v26 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
              + 2 * *((unsigned __int8 *)this + 336));
        v27 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v15 + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032B501,
          v13,
          v14,
          &v26);
      }
      goto LABEL_15;
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)((char *)v29[0] + 40),
                1,
                (__int64)v29,
                0);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
    {
      v19 = 2LL * *((unsigned __int8 *)this + 336);
      v26 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 336));
      v27 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v19 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18032B55B,
        v17,
        v18,
        &v26);
    }
    v20 = *((_DWORD *)v29[0] + 8);
    if ( v28.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v28.m128i_i64[1]);
    if ( v29[1] )
      std::_Ref_count_base::_Decref(v29[1]);
    if ( started < 0 )
    {
      v21 = *(const struct Microsoft::Diagnostics::TraceSlot **)this;
      *(_DWORD *)v25 = 65793;
      *(_WORD *)&v25[4] = 1;
      LODWORD(v26) = 65793;
      WORD2(v26) = 1;
      BYTE6(v26) = 0;
      (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))v21 + 23))(this, &v26);
    }
    else if ( v20 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_180380830 + 1),
        *((_BYTE *)this + 336),
        v20);
    }
  }
  if ( !Microsoft::Diagnostics::TraceSlot::PerformStateValidation(this) )
  {
    v28.m128i_i64[0] = (__int64)L"TraceSlot_FailedUtcWprStateValidation_0";
    v28.m128i_i64[1] = 39LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v30,
      (__int64)&v28,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v28.m128i_i64[0] = (__int64)L"ScenarioId";
    v28.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v30, v31, &v28, (char *)this + 8);
    v26 = *((_QWORD *)this + 3);
    v28.m128i_i64[0] = (__int64)L"Hash";
    v28.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v30, v31, &v28, (char *)&v26);
    v28 = 0LL;
    v22 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v25,
            (__int64)&v28);
    v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v30,
            *v22);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)v23);
    *(_WORD *)v25 = 257;
    *(_WORD *)&v25[3] = 256;
    v25[5] = 0;
    v25[2] = 0;
    v24 = *(const struct Microsoft::Diagnostics::TraceSlot **)this;
    LODWORD(v26) = *(_DWORD *)v25;
    WORD2(v26) = 1;
    BYTE6(v26) = 0;
    (*((void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64 *))v24 + 23))(this, &v26);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
  }
}
