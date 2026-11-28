/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801447B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_710743e6931b0d7243f101ea5417dae3_::operator() @ 0x18001AF28 (_lambda_710743e6931b0d7243f101ea5417dae3_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BC89C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801255F0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18013062C (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x18014199C (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1801483BC (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148604 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801496F0 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18014A1CC (-_Tidy@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V-$alloc.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEF9C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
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
  const char *v22; // r9
  __int64 result; // rax
  __int64 v24; // [rsp+30h] [rbp-5C8h] BYREF
  __m128i v25; // [rsp+40h] [rbp-5B8h] BYREF
  bool v26; // [rsp+50h] [rbp-5A8h] BYREF
  int v27; // [rsp+54h] [rbp-5A4h] BYREF
  __int128 v28; // [rsp+58h] [rbp-5A0h]
  int *v29; // [rsp+68h] [rbp-590h]
  Microsoft::Diagnostics::EscalationWorkItem *v30; // [rsp+70h] [rbp-588h] BYREF
  char v31; // [rsp+78h] [rbp-580h]
  __int128 v32; // [rsp+80h] [rbp-578h] BYREF
  int *v33; // [rsp+90h] [rbp-568h]
  char v34; // [rsp+98h] [rbp-560h]
  __int64 v35; // [rsp+A0h] [rbp-558h]
  int v36; // [rsp+B0h] [rbp-548h] BYREF
  LPCWSTR pwsz[3]; // [rsp+B8h] [rbp-540h] BYREF
  unsigned __int64 v38; // [rsp+D0h] [rbp-528h]
  char v39; // [rsp+D8h] [rbp-520h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-518h]
  __int64 v41; // [rsp+E8h] [rbp-510h]
  char v42; // [rsp+F0h] [rbp-508h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+F8h] [rbp-500h]
  __int128 v44; // [rsp+100h] [rbp-4F8h] BYREF
  __int64 v45; // [rsp+110h] [rbp-4E8h]
  __int128 v46; // [rsp+120h] [rbp-4D8h] BYREF
  int v47; // [rsp+130h] [rbp-4C8h]
  int v48; // [rsp+134h] [rbp-4C4h]
  int v49[246]; // [rsp+140h] [rbp-4B8h] BYREF
  _BYTE v50[56]; // [rsp+518h] [rbp-E0h] BYREF
  char pData[32]; // [rsp+550h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+570h] [rbp-88h]
  __int64 v53; // [rsp+578h] [rbp-80h]
  __int64 v54; // [rsp+580h] [rbp-78h]
  __int64 v55; // [rsp+588h] [rbp-70h]
  int *v56; // [rsp+590h] [rbp-68h]
  __int64 v57; // [rsp+598h] [rbp-60h]
  char *v58; // [rsp+5A0h] [rbp-58h]
  __int64 v59; // [rsp+5A8h] [rbp-50h]
  char v60[16]; // [rsp+5B0h] [rbp-48h] BYREF
  bool *v61; // [rsp+5C0h] [rbp-38h]
  __int64 v62; // [rsp+5C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v35 = -2LL;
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
    LOBYTE(v24) = 0;
    v36 = 0;
    pwsz[2] = 0LL;
    v38 = 7LL;
    LOWORD(pwsz[0]) = 0;
    v39 = 0;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0;
    v44 = 0LL;
    v45 = 0LL;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    *(_QWORD *)&v28 = v6;
    *((_QWORD *)&v28 + 1) = &v24;
    v29 = &v36;
    v32 = v28;
    v33 = &v36;
    v34 = 1;
    *(_QWORD *)&v28 = this;
    BYTE8(v28) = 1;
    v30 = this;
    v31 = 1;
    v7 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
           this,
           (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v36);
    v1 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v24) = 1;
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
      v25.m128i_i64[0] = (__int64)L"TraceNotRunning_0";
      v25.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v49,
        (unsigned int)&v25,
        0x1000000,
        0,
        0,
        0,
        v24);
      v25.m128i_i64[0] = (__int64)L"ScenarioId";
      v25.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, &v25, v6);
      v25.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v25.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, &v25, v5);
      v25 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v27,
              (__int64)&v25);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v49,
              *v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          111LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v11);
LABEL_17:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v49);
LABEL_18:
      if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) == 0 )
      {
        if ( v1 >= 0 )
        {
          v1 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(this);
          if ( v1 >= 0 )
            goto LABEL_24;
          std::wstring::assign((char *)pwsz, L"Send Escalation Results to Host", 0x1FuLL);
          v2 = 1;
        }
        v46 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
        v47 = v1;
        v48 = 0;
        v25.m128i_i64[0] = 24LL;
        v25.m128i_i64[1] = (__int64)&v46;
        v14 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)xmmword_180381320, 8, (__int128 *)v25.m128i_i8);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            131LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v14);
      }
LABEL_24:
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
        goto LABEL_29;
      v52 = v6;
      v53 = 16LL;
      v54 = v5;
      v55 = 16LL;
      v27 = v1;
      v56 = &v27;
      v57 = 4LL;
      v58 = &v39;
      v59 = 1LL;
      v15 = (const WCHAR *)pwsz;
      if ( v38 < 8 )
      {
LABEL_28:
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v15);
        v26 = (((_WORD)qword_18038139E - 2) & 0xFFFD) == 0;
        v61 = &v26;
        v62 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCF73, v16, v17, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_29:
        v18 = (__int64)*(&xmmword_180381290 + 1);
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
                  (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v36);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              152LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)(unsigned int)v20);
        }
        if ( v1 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v1);
        v31 = 0;
        lambda_710743e6931b0d7243f101ea5417dae3_::operator()((__int64 *)&v30);
        Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
          *((Microsoft::Diagnostics::ScenarioInst **)this + 75),
          v21);
        v34 = 0;
        lambda_a98686c6822a27dc469140eca87238a5_::operator()((__int64)&v32);
        std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Tidy(&v44);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        return (unsigned int)v1;
      }
LABEL_27:
      v15 = pwsz[0];
      goto LABEL_28;
    }
LABEL_15:
    v25.m128i_i64[0] = (__int64)L"ToggleTraceStarted_0";
    v25.m128i_i64[1] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v49,
      (unsigned int)&v25,
      0x1000000,
      0,
      0,
      0,
      v24);
    v25.m128i_i64[0] = (__int64)L"ScenarioId";
    v25.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, &v25, v6);
    v25.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v25.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, &v25, v5);
    v25 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v27,
            (__int64)&v25);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v49,
            *v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v13);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v22);
  }
  return result;
}
