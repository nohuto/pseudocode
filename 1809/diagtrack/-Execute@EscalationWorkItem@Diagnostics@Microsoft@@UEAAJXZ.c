/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D0130 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x18012FD10 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x180141C90 (wil--details--ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___--_ScopeExitFn__lambda_60a7.c)
 *     wil::details::ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___::_ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___ @ 0x180141CB8 (wil--details--ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___--_ScopeExitFn__lambda_6566.c)
 *     wil::details::ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___::_ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___ @ 0x180141CD8 (wil--details--ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___--_ScopeExitFn__lambda_a986.c)
 *     ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180141D2C (--1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x180147B4C (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rbx
  char v8; // r14
  int v9; // eax
  int v10; // edi
  unsigned int v11; // eax
  int v12; // ecx
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  _DWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  int v21; // eax
  const WCHAR *v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  __int64 v25; // rbx
  ULONGLONG TickCount64; // rax
  int v27; // eax
  void *v28; // rdx
  const char *v29; // r9
  __int64 result; // rax
  __int64 v31; // [rsp+30h] [rbp-4F8h] BYREF
  __m128i v32; // [rsp+40h] [rbp-4E8h] BYREF
  bool v33; // [rsp+50h] [rbp-4D8h] BYREF
  int v34; // [rsp+54h] [rbp-4D4h] BYREF
  __int128 v35; // [rsp+58h] [rbp-4D0h] BYREF
  int *v36; // [rsp+68h] [rbp-4C0h]
  Microsoft::Diagnostics::EscalationWorkItem *v37; // [rsp+70h] [rbp-4B8h] BYREF
  char v38; // [rsp+78h] [rbp-4B0h]
  __int64 v39; // [rsp+80h] [rbp-4A8h]
  __int128 v40; // [rsp+88h] [rbp-4A0h] BYREF
  int *v41; // [rsp+98h] [rbp-490h]
  char v42; // [rsp+A0h] [rbp-488h]
  int v43; // [rsp+B0h] [rbp-478h] BYREF
  LPCWSTR pwsz[3]; // [rsp+B8h] [rbp-470h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp-458h]
  char v46; // [rsp+D8h] [rbp-450h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-448h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+E8h] [rbp-440h]
  __int128 v49; // [rsp+F0h] [rbp-438h]
  __int64 v50; // [rsp+100h] [rbp-428h]
  __int128 v51; // [rsp+110h] [rbp-418h] BYREF
  int v52; // [rsp+120h] [rbp-408h]
  int v53; // [rsp+124h] [rbp-404h]
  _BYTE v54[784]; // [rsp+130h] [rbp-3F8h] BYREF
  _BYTE v55[64]; // [rsp+440h] [rbp-E8h] BYREF
  char pData[32]; // [rsp+480h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+4A0h] [rbp-88h]
  __int64 v58; // [rsp+4A8h] [rbp-80h]
  __int64 v59; // [rsp+4B0h] [rbp-78h]
  __int64 v60; // [rsp+4B8h] [rbp-70h]
  int *v61; // [rsp+4C0h] [rbp-68h]
  __int64 v62; // [rsp+4C8h] [rbp-60h]
  char *v63; // [rsp+4D0h] [rbp-58h]
  __int64 v64; // [rsp+4D8h] [rbp-50h]
  char v65[16]; // [rsp+4E0h] [rbp-48h] BYREF
  bool *v66; // [rsp+4F0h] [rbp-38h]
  __int64 v67; // [rsp+4F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v5 = *((_QWORD *)this + 75);
    if ( !v5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        41LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        a4);
      __debugbreak();
    }
    v6 = v5 + 12;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    v8 = 0;
    LOBYTE(v31) = 0;
    v43 = 0;
    pwsz[2] = 0LL;
    v45 = 7LL;
    LOWORD(pwsz[0]) = 0;
    v46 = 0;
    v47 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    *(_QWORD *)&v35 = v7;
    *((_QWORD *)&v35 + 1) = &v31;
    v36 = &v43;
    v40 = v35;
    v41 = &v43;
    v42 = 1;
    *(_QWORD *)&v35 = this;
    BYTE8(v35) = 1;
    v37 = this;
    v38 = 1;
    v9 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
           this,
           (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v43);
    v10 = v9;
    if ( v9 >= 0 )
    {
      LOBYTE(v31) = 1;
      goto LABEL_18;
    }
    v11 = v9 + 2017128446;
    if ( v11 > 0x11 || (v12 = 133123, !_bittest(&v12, v11)) )
    {
      if ( v10 == -2017128447 )
        goto LABEL_15;
      if ( v10 != -2017128416 )
      {
        v8 = 1;
        goto LABEL_18;
      }
    }
    if ( v10 != -2017128447 )
    {
      if ( v10 != -2017128435 )
        goto LABEL_18;
      v32.m128i_i64[0] = (__int64)L"TraceNotRunning_0";
      v32.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v54,
        (__int128 *)v32.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        v31);
      v32.m128i_i64[0] = (__int64)L"ScenarioId";
      v32.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, (__int64)v55, &v32, v7);
      v32.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v32.m128i_i64[1] = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, (__int64)v55, &v32, v6);
      v32 = 0LL;
      v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v34,
                        (unsigned __int8 **)&v32);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
              *v13,
              v14,
              v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          110LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v16);
LABEL_17:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v54);
LABEL_18:
      if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) == 0 )
      {
        if ( v10 < 0 )
          goto LABEL_22;
        v10 = Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(this);
        if ( v10 < 0 )
        {
          std::wstring::assign((char *)pwsz, L"Send Escalation Results to Host", 0x1FuLL);
          v8 = 1;
LABEL_22:
          v51 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
          v52 = v10;
          v53 = 0;
          v32.m128i_i64[0] = 24LL;
          v32.m128i_i64[1] = (__int64)&v51;
          v21 = Microsoft::Diagnostics::Agent::SendAgentMessage(
                  (__int64)*(&xmmword_180345030 + 1),
                  8,
                  (__int128 *)v32.m128i_i8);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              130LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)(unsigned int)v21);
        }
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
      {
        v57 = v7;
        v58 = 16LL;
        v59 = v6;
        v60 = 16LL;
        v34 = v10;
        v61 = &v34;
        v62 = 4LL;
        v63 = &v46;
        v64 = 1LL;
        v22 = (const WCHAR *)pwsz;
        if ( v45 >= 8 )
          v22 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, v22);
        v33 = (((_WORD)dword_18034508A - 2) & 0xFFFD) == 0;
        v66 = &v33;
        v67 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B4D06, v23, v24, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v25 = (__int64)*(&xmmword_180344FA0 + 1);
      TickCount64 = GetTickCount64();
      Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
        v25,
        *((_QWORD *)this + 1),
        *((_BYTE *)this + 577),
        TickCount64);
      Microsoft::Diagnostics::WorkItem::MarkComplete(this, v10);
      if ( v8 )
      {
        v27 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
                this,
                v10,
                (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v43);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            151LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v27);
      }
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v10);
      wil::details::ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___::_ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___((__int64)&v37);
      wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___(
        &v35,
        v28);
      wil::details::ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___::_ScopeExitFn__lambda_a98686c6822a27dc469140eca87238a5___((__int64)&v40);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)&v43);
      return (unsigned int)v10;
    }
LABEL_15:
    v32.m128i_i64[0] = (__int64)L"ToggleTraceStarted_0";
    v32.m128i_i64[1] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v54,
      (__int128 *)v32.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      v31);
    v32.m128i_i64[0] = (__int64)L"ScenarioId";
    v32.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, (__int64)v55, &v32, v7);
    v32.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v32.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, (__int64)v55, &v32, v6);
    v32 = 0LL;
    v17 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v34,
                      (unsigned __int8 **)&v32);
    v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
            *v17,
            v18,
            v19);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        99LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v20);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v29);
  }
  return result;
}
