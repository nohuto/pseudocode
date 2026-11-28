/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128C00
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C273C (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801C28B0 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::MatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  _DWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  char v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v13; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 TriggerBufferSize; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v17; // [rsp+80h] [rbp-88h]
  _QWORD v18[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[784]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v20[4]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _BYTE pData[32]; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned __int64 *p_TriggerBufferSize; // [rsp+408h] [rbp+300h]
  __int64 v23; // [rsp+410h] [rbp+308h]
  int *v24; // [rsp+418h] [rbp+310h]
  __int64 v25; // [rsp+420h] [rbp+318h]
  char *v26; // [rsp+428h] [rbp+320h]
  __int64 v27; // [rsp+430h] [rbp+328h]
  _QWORD *v28; // [rsp+438h] [rbp+330h]
  __int64 v29; // [rsp+440h] [rbp+338h]
  char *v30; // [rsp+448h] [rbp+340h]
  __int64 v31; // [rsp+450h] [rbp+348h]
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  v18[1] = -2LL;
  v12 = 0;
  TickCount64 = GetTickCount64();
  TriggerBufferSize = 0LL;
  v11 = 0;
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180344F68 + 104, &v16);
  while ( v16 )
  {
    v15 = 0LL;
    v3 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1012LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v12;
    if ( *((_QWORD *)this + 31) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 31) && (v12 & 0xF) == 0 )
    {
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::TriggerBuffer *)(qword_180344F68 + 104));
      v13.m128i_i64[0] = (__int64)L"MatchEngine_TimeoutFlushingBuffers";
      v13.m128i_i64[1] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v19,
        (__int128 *)v13.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v13.m128i_i64[0] = (__int64)L"RemainingEvents";
      v13.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v19,
        v20,
        &v13,
        (__int64)&TriggerBufferSize);
      v13.m128i_i64[0] = (__int64)L"EventsProcessedDuringDrain";
      v13.m128i_i64[1] = 26LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v13, (__int64)&v12);
      v13 = 0LL;
      v4 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       (unsigned __int64)&v15,
                       (unsigned __int8 **)&v13);
      v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
             *v4,
             v5,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1034LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v7);
      v11 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      break;
    }
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(qword_180344F68 + 104, &v13);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v16,
      v13.m128i_i64);
    if ( v13.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13.m128i_i64[1]);
  }
  v18[0] = GetTickCount64() - TickCount64;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    p_TriggerBufferSize = &TriggerBufferSize;
    v23 = 8LL;
    v24 = &v12;
    v25 = 4LL;
    v26 = (char *)this + 248;
    v27 = 8LL;
    v28 = v18;
    v29 = 8LL;
    v30 = &v11;
    v31 = 1LL;
    TlgWrite(v8, &unk_1802B3652, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
}
