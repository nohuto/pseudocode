/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128F50
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B8D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A9C4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C9178 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801C92F0 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::MatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  _DWORD *v4; // rax
  int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  char v10; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v12; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 TriggerBufferSize; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v16; // [rsp+80h] [rbp-88h]
  _QWORD v17[2]; // [rsp+88h] [rbp-80h] BYREF
  int v18[246]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v19[3]; // [rsp+470h] [rbp+368h] BYREF
  _BYTE pData[32]; // [rsp+4A8h] [rbp+3A0h] BYREF
  unsigned __int64 *p_TriggerBufferSize; // [rsp+4C8h] [rbp+3C0h]
  __int64 v22; // [rsp+4D0h] [rbp+3C8h]
  int *v23; // [rsp+4D8h] [rbp+3D0h]
  __int64 v24; // [rsp+4E0h] [rbp+3D8h]
  char *v25; // [rsp+4E8h] [rbp+3E0h]
  __int64 v26; // [rsp+4F0h] [rbp+3E8h]
  _QWORD *v27; // [rsp+4F8h] [rbp+3F0h]
  __int64 v28; // [rsp+500h] [rbp+3F8h]
  char *v29; // [rsp+508h] [rbp+400h]
  __int64 v30; // [rsp+510h] [rbp+408h]
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  v17[1] = -2LL;
  v11 = 0;
  TickCount64 = GetTickCount64();
  TriggerBufferSize = 0LL;
  v10 = 0;
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180386368 + 104, &v15);
  while ( v15 )
  {
    v14 = 0LL;
    v3 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1010LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v11;
    if ( *((_QWORD *)this + 31) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 31) && (v11 & 0xF) == 0 )
    {
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::TriggerBuffer *)(qword_180386368 + 104));
      v12.m128i_i64[0] = (__int64)L"MatchEngine_TimeoutFlushingBuffers";
      v12.m128i_i64[1] = 34LL;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v18,
        (unsigned int)&v12,
        0x1000000,
        0,
        cData,
        0,
        0);
      v12.m128i_i64[0] = (__int64)L"RemainingEvents";
      v12.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v18,
        v19,
        &v12,
        (__int64)&TriggerBufferSize);
      v12.m128i_i64[0] = (__int64)L"EventsProcessedDuringDrain";
      v12.m128i_i64[1] = 26LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v18, v19, &v12, (__int64)&v11);
      v12 = 0LL;
      v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v14,
             (__int64)&v12);
      v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
             *v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1032LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v5);
      v10 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      break;
    }
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180386368 + 104, &v12);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v15,
      v12.m128i_i64);
    if ( v12.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12.m128i_i64[1]);
  }
  v17[0] = GetTickCount64() - TickCount64;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    p_TriggerBufferSize = &TriggerBufferSize;
    v22 = 8LL;
    v23 = &v11;
    v24 = 4LL;
    v25 = (char *)this + 248;
    v26 = 8LL;
    v27 = v17;
    v28 = 8LL;
    v29 = &v10;
    v30 = 1LL;
    TlgWrite(v6, &unk_1802E208A, v7, v8, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
