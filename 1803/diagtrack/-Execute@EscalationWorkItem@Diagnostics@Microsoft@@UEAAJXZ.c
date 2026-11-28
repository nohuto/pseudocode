/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18010AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F75D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x1801026F0 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     _lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator() @ 0x18010A0E8 (_lambda_14a1d3d25c65a451fcf6f9f5efa6029a_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18010D038 (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D2BC (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV-$basic_string@G.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1801A6418 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // r15
  const struct _GUID *v7; // rbx
  char v8; // r14
  int v9; // eax
  __int64 v10; // r9
  int v11; // edi
  unsigned int v12; // eax
  int v13; // ecx
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *v23; // rbx
  __int64 *TickCount64; // rax
  int v25; // r9d
  int v26; // eax
  void *v27; // rdx
  const char *v28; // r9
  __int64 result; // rax
  _BYTE v30[4]; // [rsp+40h] [rbp-3E8h] BYREF
  int v31; // [rsp+44h] [rbp-3E4h] BYREF
  int v32; // [rsp+48h] [rbp-3E0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-3D8h] BYREF
  Microsoft::Diagnostics::EscalationWorkItem *v34; // [rsp+60h] [rbp-3C8h] BYREF
  char v35; // [rsp+68h] [rbp-3C0h]
  __int64 v36; // [rsp+70h] [rbp-3B8h]
  Microsoft::Diagnostics::EscalationWorkItem *v37; // [rsp+78h] [rbp-3B0h]
  char v38; // [rsp+80h] [rbp-3A8h]
  LPCWSTR pwsz[2]; // [rsp+88h] [rbp-3A0h] BYREF
  __m128i si128; // [rsp+98h] [rbp-390h]
  _BYTE v41[381]; // [rsp+B0h] [rbp-378h] BYREF
  char v42; // [rsp+22Dh] [rbp-1FBh]
  _BYTE v43[64]; // [rsp+350h] [rbp-D8h] BYREF
  char pData[32]; // [rsp+390h] [rbp-98h] BYREF
  const struct _GUID *v45; // [rsp+3B0h] [rbp-78h]
  __int64 v46; // [rsp+3B8h] [rbp-70h]
  __int64 v47; // [rsp+3C0h] [rbp-68h]
  __int64 v48; // [rsp+3C8h] [rbp-60h]
  int *v49; // [rsp+3D0h] [rbp-58h]
  __int64 v50; // [rsp+3D8h] [rbp-50h]
  _BYTE *v51; // [rsp+3E0h] [rbp-48h]
  __int64 v52; // [rsp+3E8h] [rbp-40h]
  char v53[16]; // [rsp+3F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  v36 = -2LL;
  v5 = *((_QWORD *)this + 46);
  if ( !v5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      40LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      a4);
  try
  {
    v37 = this;
    v38 = 1;
    v34 = this;
    v35 = 1;
    v32 = 0;
    v6 = v5 + 4;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    v8 = 0;
    v30[0] = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz[0]) = 0;
    v9 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(this, &v32, pwsz, v30);
    v11 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(xmmword_1802D6898, v7, 1);
      goto LABEL_18;
    }
    v12 = v9 + 2017128446;
    if ( v12 > 0x11 || (v13 = 133123, !_bittest(&v13, v12)) )
    {
      if ( v11 == -2017128447 )
        goto LABEL_15;
      if ( v11 != -2017128416 )
      {
        Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(xmmword_1802D6898, v7, 0);
        v8 = 1;
        goto LABEL_18;
      }
    }
    if ( v11 != -2017128447 )
    {
      if ( v11 != -2017128435 )
        goto LABEL_18;
      LOBYTE(v10) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v41,
        L"TraceNotRunning_0",
        0x800000000000LL,
        v10,
        0,
        0,
        1);
      v42 |= 0x10u;
      *(_QWORD *)&v33 = L"ScenarioId";
      *((_QWORD *)&v33 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v43, &v33, (__int64)v7);
      *(_QWORD *)&v33 = L"ScenarioInstanceId";
      *((_QWORD *)&v33 + 1) = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v43, &v33, v6);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
              1,
              v14,
              v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          99LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v16);
LABEL_17:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
LABEL_18:
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x400000004LL) != 0
        && (qword_1802D0108 & 0x400000004LL) == qword_1802D0108 )
      {
        v45 = v7;
        v46 = 16LL;
        v47 = v6;
        v48 = 16LL;
        v31 = v11;
        v49 = &v31;
        v50 = 4LL;
        v51 = v30;
        v52 = 1LL;
        v20 = (const WCHAR *)pwsz;
        if ( si128.m128i_i64[1] >= 8uLL )
          v20 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v20);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232E78, v21, v22, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v23 = xmmword_1802D6848;
      TickCount64 = (__int64 *)GetTickCount64();
      Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
        (__int64)v23,
        *((_QWORD *)this + 1),
        *((_BYTE *)this + 345),
        TickCount64);
      Microsoft::Diagnostics::WorkItem::MarkComplete(this, v11);
      if ( v8 )
      {
        LOBYTE(v25) = v30[0];
        v26 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
                (_DWORD)this,
                v11,
                v32,
                v25,
                (__int64)pwsz);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            118LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v26);
      }
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      v35 = 0;
      lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator()((__int64 *)&v34);
      Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        *((Microsoft::Diagnostics::ScenarioInst **)this + 46),
        v27);
      return (unsigned int)v11;
    }
LABEL_15:
    LOBYTE(v10) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v41,
      L"ToggleTraceStarted_0",
      0x800000000000LL,
      v10,
      0,
      0,
      1);
    v42 |= 0x10u;
    *(_QWORD *)&v33 = L"ScenarioId";
    *((_QWORD *)&v33 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v43, &v33, (__int64)v7);
    *(_QWORD *)&v33 = L"ScenarioInstanceId";
    *((_QWORD *)&v33 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v43, &v33, v6);
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
            1,
            v17,
            v18);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        90LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v19);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v28);
  }
  return result;
}
