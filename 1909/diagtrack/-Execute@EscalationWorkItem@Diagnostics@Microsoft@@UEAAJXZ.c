/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D6CC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C3CFC (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180125200 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18013023C (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180141350 (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180141644 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014600C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18014800C (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148254 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149340 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  int v1; // edi
  char v2; // r14
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  _DWORD *v10; // rax
  int v11; // eax
  _DWORD *v12; // rax
  int v13; // eax
  int v14; // eax
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  __int64 v18; // rbx
  ULONGLONG TickCount64; // rax
  int v20; // eax
  void *v21; // rdx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v22; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v23; // rsi
  const char *v24; // r9
  __int64 result; // rax
  __int64 v26; // [rsp+30h] [rbp-5C8h] BYREF
  __m128i v27; // [rsp+40h] [rbp-5B8h] BYREF
  bool v28; // [rsp+50h] [rbp-5A8h] BYREF
  int v29; // [rsp+54h] [rbp-5A4h] BYREF
  __int128 v30; // [rsp+58h] [rbp-5A0h]
  int *v31; // [rsp+68h] [rbp-590h]
  Microsoft::Diagnostics::EscalationWorkItem *v32; // [rsp+70h] [rbp-588h] BYREF
  char v33; // [rsp+78h] [rbp-580h]
  __int128 v34; // [rsp+80h] [rbp-578h] BYREF
  int *v35; // [rsp+90h] [rbp-568h]
  char v36; // [rsp+98h] [rbp-560h]
  __int64 v37; // [rsp+A0h] [rbp-558h]
  int v38; // [rsp+B0h] [rbp-548h] BYREF
  LPCWSTR pwsz[3]; // [rsp+B8h] [rbp-540h] BYREF
  unsigned __int64 v40; // [rsp+D0h] [rbp-528h]
  char v41; // [rsp+D8h] [rbp-520h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-518h]
  __int64 v43; // [rsp+E8h] [rbp-510h]
  char v44; // [rsp+F0h] [rbp-508h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+F8h] [rbp-500h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v46[2]; // [rsp+100h] [rbp-4F8h]
  __int64 v47; // [rsp+110h] [rbp-4E8h]
  __int128 v48; // [rsp+120h] [rbp-4D8h] BYREF
  int v49; // [rsp+130h] [rbp-4C8h]
  int v50; // [rsp+134h] [rbp-4C4h]
  int v51[246]; // [rsp+140h] [rbp-4B8h] BYREF
  _BYTE v52[56]; // [rsp+518h] [rbp-E0h] BYREF
  char pData[32]; // [rsp+550h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+570h] [rbp-88h]
  __int64 v55; // [rsp+578h] [rbp-80h]
  __int64 v56; // [rsp+580h] [rbp-78h]
  __int64 v57; // [rsp+588h] [rbp-70h]
  int *v58; // [rsp+590h] [rbp-68h]
  __int64 v59; // [rsp+598h] [rbp-60h]
  char *v60; // [rsp+5A0h] [rbp-58h]
  __int64 v61; // [rsp+5A8h] [rbp-50h]
  char v62[16]; // [rsp+5B0h] [rbp-48h] BYREF
  bool *v63; // [rsp+5C0h] [rbp-38h]
  __int64 v64; // [rsp+5C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v4 = *((_QWORD *)this + 75);
    if ( !v4 )
    {
      _o_terminate(this);
      goto LABEL_27;
    }
    v5 = v4 + 12;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    v2 = 0;
    LOBYTE(v26) = 0;
    v38 = 0;
    pwsz[2] = 0LL;
    v40 = 7LL;
    LOWORD(pwsz[0]) = 0;
    v41 = 0;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0;
    *(_OWORD *)v46 = 0LL;
    v47 = 0LL;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    *(_QWORD *)&v30 = v6;
    *((_QWORD *)&v30 + 1) = &v26;
    v31 = &v38;
    v34 = v30;
    v35 = &v38;
    v36 = 1;
    *(_QWORD *)&v30 = this;
    BYTE8(v30) = 1;
    v32 = this;
    v33 = 1;
    v7 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
           this,
           (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v38);
    v1 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v26) = 1;
      goto LABEL_18;
    }
    v8 = v7 + 2017128446;
    if ( v8 > 0x11 || (v9 = 133123, !_bittest(&v9, v8)) )
    {
      if ( v1 == -2017128447 )
        goto LABEL_15;
      if ( v1 != -2017128416 )
      {
        v2 = 1;
        goto LABEL_18;
      }
    }
    if ( v1 != -2017128447 )
    {
      if ( v1 != -2017128435 )
        goto LABEL_18;
      v27.m128i_i64[0] = (__int64)L"TraceNotRunning_0";
      v27.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v51,
        (unsigned int)&v27,
        0x1000000,
        0,
        0,
        0,
        v26);
      v27.m128i_i64[0] = (__int64)L"ScenarioId";
      v27.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v51, (__int64)v52, &v27, v6);
      v27.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v27.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v51, (__int64)v52, &v27, v5);
      v27 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v29,
              (__int64)&v27);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v51,
              *v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          110LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v11);
LABEL_17:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v51);
LABEL_18:
      if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) == 0 )
      {
        if ( v1 >= 0 )
        {
          v1 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(this);
          if ( v1 >= 0 )
            goto LABEL_24;
          std::wstring::assign((char *)pwsz, L"Send Escalation Results to Host", 0x1FuLL);
          v2 = 1;
        }
        v48 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
        v49 = v1;
        v50 = 0;
        v27.m128i_i64[0] = 24LL;
        v27.m128i_i64[1] = (__int64)&v48;
        v14 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)xmmword_180386430, 8, (__int128 *)v27.m128i_i8);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            130LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v14);
      }
LABEL_24:
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
        goto LABEL_29;
      v54 = v6;
      v55 = 16LL;
      v56 = v5;
      v57 = 16LL;
      v29 = v1;
      v58 = &v29;
      v59 = 4LL;
      v60 = &v41;
      v61 = 1LL;
      v15 = (const WCHAR *)pwsz;
      if ( v40 < 8 )
      {
LABEL_28:
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v15);
        v28 = (((_WORD)qword_1803864AE - 2) & 0xFFFD) == 0;
        v63 = &v28;
        v64 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3A3C, v16, v17, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_29:
        v18 = (__int64)*(&xmmword_1803863A0 + 1);
        TickCount64 = GetTickCount64();
        Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
          v18,
          *((_QWORD *)this + 1),
          *((_BYTE *)this + 577),
          TickCount64);
        Microsoft::Diagnostics::WorkItem::MarkComplete(this, v1);
        if ( v2 )
        {
          v20 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
                  this,
                  v1,
                  (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v38);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              151LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)(unsigned int)v20);
        }
        if ( v1 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v1);
        v33 = 0;
        lambda_6566b6f19be22e20380a406f2c63cb12_::operator()((__int64)&v32);
        Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
          *((Microsoft::Diagnostics::ScenarioInst **)this + 75),
          v21);
        v36 = 0;
        lambda_a98686c6822a27dc469140eca87238a5_::operator()((__int64)&v34);
        v22 = v46[0];
        if ( v46[0] )
        {
          v23 = v46[1];
          if ( v46[0] != v46[1] )
          {
            do
            {
              Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v22);
              v22 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v22 + 112);
            }
            while ( v22 != v23 );
            v22 = v46[0];
          }
          std::_Deallocate<16,0>(v22, 112 * ((v47 - (__int64)v22) / 112));
          *(_OWORD *)v46 = 0LL;
          v47 = 0LL;
        }
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        return (unsigned int)v1;
      }
LABEL_27:
      v15 = pwsz[0];
      goto LABEL_28;
    }
LABEL_15:
    v27.m128i_i64[0] = (__int64)L"ToggleTraceStarted_0";
    v27.m128i_i64[1] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v51,
      (unsigned int)&v27,
      0x1000000,
      0,
      0,
      0,
      v26);
    v27.m128i_i64[0] = (__int64)L"ScenarioId";
    v27.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v51, (__int64)v52, &v27, v6);
    v27.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v27.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v51, (__int64)v52, &v27, v5);
    v27 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v29,
            (__int64)&v27);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v51,
            *v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        99LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v13);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v24);
  }
  return result;
}
