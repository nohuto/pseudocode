/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FACCC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18016E988 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18016EAA4 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::MatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  char cData; // [rsp+28h] [rbp-E0h]
  char pData; // [rsp+30h] [rbp-D8h]
  char v12; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v14; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 TriggerBufferSize; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v17; // [rsp+60h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v20[672]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v21[4]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v22[32]; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int64 *p_TriggerBufferSize; // [rsp+388h] [rbp+280h]
  __int64 v24; // [rsp+390h] [rbp+288h]
  int *v25; // [rsp+398h] [rbp+290h]
  __int64 v26; // [rsp+3A0h] [rbp+298h]
  char *v27; // [rsp+3A8h] [rbp+2A0h]
  __int64 v28; // [rsp+3B0h] [rbp+2A8h]
  _QWORD *v29; // [rsp+3B8h] [rbp+2B0h]
  __int64 v30; // [rsp+3C0h] [rbp+2B8h]
  char *v31; // [rsp+3C8h] [rbp+2C0h]
  __int64 v32; // [rsp+3D0h] [rbp+2C8h]
  wil::details::in1diag3 *retaddr; // [rsp+3F0h] [rbp+2E8h]

  v19[1] = -2LL;
  v13 = 0;
  TickCount64 = GetTickCount64();
  TriggerBufferSize = 0LL;
  v12 = 0;
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_1802D6808 + 104, &v16);
  while ( v16 )
  {
    v18 = 0LL;
    v3 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        938LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v13;
    if ( *((_QWORD *)this + 21) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 21) && (v13 & 0xF) == 0 )
    {
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_1802D6808 + 104));
      pData = 0;
      cData = 0;
      LOBYTE(v4) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v20,
        L"MatchEngine_TimeoutFlushingBuffers",
        0x800000000000LL,
        v4,
        cData,
        pData);
      *(_QWORD *)&v14 = L"RemainingEvents";
      *((_QWORD *)&v14 + 1) = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v20,
        v21,
        &v14,
        (__int64)&TriggerBufferSize);
      *(_QWORD *)&v14 = L"EventsProcessedDuringDrain";
      *((_QWORD *)&v14 + 1) = 26LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v20, v21, &v14, (__int64)&v13);
      v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
             1,
             v5,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          964LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v7);
      v12 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
      break;
    }
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_1802D6808 + 104, &v14);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v16,
      (__int64 *)&v14);
    if ( *((_QWORD *)&v14 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
  }
  v19[0] = GetTickCount64() - TickCount64;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
  {
    p_TriggerBufferSize = &TriggerBufferSize;
    v24 = 8LL;
    v25 = &v13;
    v26 = 4LL;
    v27 = (char *)this + 168;
    v28 = 8LL;
    v29 = v19;
    v30 = 8LL;
    v31 = &v12;
    v32 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802320FC, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
}
