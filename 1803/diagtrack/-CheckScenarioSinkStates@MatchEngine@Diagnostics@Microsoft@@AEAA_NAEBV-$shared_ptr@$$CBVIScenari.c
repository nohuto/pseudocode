/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FAFD8 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FB20C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FDE1C (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F75D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800FB7F0 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800FD604 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18010152C (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180101608 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180102288 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x180102410 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdinal@23@@Z @ 0x1801A6D1C (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdin.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        __int64 a3)
{
  void (__fastcall *v6)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  Microsoft::Diagnostics::ScenarioCounterStorage *v7; // r12
  Microsoft::Diagnostics::MatchEngine *v8; // rcx
  _BYTE *v9; // rcx
  char v10; // bl
  char v11; // di
  Microsoft::Diagnostics::UsageAnalyzer *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  _BYTE *v16; // rcx
  __int64 v17; // r8
  _BYTE *v18; // rcx
  char v19; // al
  unsigned __int16 v20; // r9
  char v21; // al
  char v22; // r12
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  const struct Microsoft::Diagnostics::IScenarioDef *v26; // rcx
  __int64 v27; // rdx
  const struct Microsoft::Diagnostics::IScenarioDef *v28; // rsi
  Microsoft::Diagnostics::EscalationEngine *v29; // rbx
  int v30; // eax
  __int64 v31; // r9
  int v32; // esi
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  void *v35; // rdx
  __int64 v36; // rax
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v41; // [rsp+58h] [rbp-B0h]
  __int128 v42; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v43; // [rsp+70h] [rbp-98h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  _BYTE *v45; // [rsp+88h] [rbp-80h]
  __int128 *v46; // [rsp+90h] [rbp-78h]
  _BYTE v47[56]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-38h]
  __int128 v49; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v51; // [rsp+108h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+8h]
  int v53; // [rsp+114h] [rbp+Ch]
  __int64 v54; // [rsp+118h] [rbp+10h]
  int v55; // [rsp+120h] [rbp+18h]
  int v56; // [rsp+124h] [rbp+1Ch]
  int *v57; // [rsp+128h] [rbp+20h]
  int v58; // [rsp+130h] [rbp+28h]
  int v59; // [rsp+134h] [rbp+2Ch]
  _BYTE v60[32]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v61; // [rsp+158h] [rbp+50h]
  int v62; // [rsp+160h] [rbp+58h]
  int v63; // [rsp+164h] [rbp+5Ch]
  __int64 v64; // [rsp+168h] [rbp+60h]
  int v65; // [rsp+170h] [rbp+68h]
  int v66; // [rsp+174h] [rbp+6Ch]
  __int64 *v67; // [rsp+178h] [rbp+70h]
  int v68; // [rsp+180h] [rbp+78h]
  int v69; // [rsp+184h] [rbp+7Ch]
  _BYTE v70[32]; // [rsp+188h] [rbp+80h] BYREF
  __int128 *v71; // [rsp+1A8h] [rbp+A0h]
  __int64 v72; // [rsp+1B0h] [rbp+A8h]
  _BYTE v73[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v74; // [rsp+1C8h] [rbp+C0h]
  __int64 v75; // [rsp+1D0h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v44 = -2LL;
  if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL) + 5) <= 2u )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v6 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **))*((_QWORD *)this + 19);
      if ( v6 )
        v6(3LL, a2);
    }
    v7 = xmmword_1802D6848;
    v41 = xmmword_1802D6848;
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(xmmword_1802D6848, *a2) )
    {
      Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        v8,
        *a2,
        *(const struct Microsoft::Diagnostics::ScenarioInst **)a3);
      v9 = *(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL);
      v10 = -3;
      switch ( *v9 )
      {
        case 0xFD:
          v11 = -3;
          break;
        case 0xFB:
          v11 = -5;
          break;
        case 0xFC:
          v11 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      v12 = xmmword_1802D6898;
      v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
      LOBYTE(v14) = v11;
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(v12, v13, v14);
      Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(this, *a2);
      v16 = *(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL);
      switch ( *v16 )
      {
        case 0xFD:
          LOBYTE(v15) = -3;
          break;
        case 0xFB:
          LOBYTE(v15) = -5;
          break;
        case 0xFC:
          LOBYTE(v15) = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(v7, *a2, v15) )
      {
        v18 = *(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL);
        switch ( *v18 )
        {
          case 0xFD:
            LOBYTE(v17) = -3;
            break;
          case 0xFB:
            LOBYTE(v17) = -5;
            break;
          case 0xFC:
            LOBYTE(v17) = -4;
            break;
          default:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              62LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F);
            __debugbreak();
        }
        Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(v7, *a2, v17);
        if ( *((_BYTE *)this + 288) )
        {
          if ( *((_QWORD *)this + 19) )
          {
            v20 = 4;
            v21 = **(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL);
            if ( v21 != -3 )
            {
              if ( v21 == -5 )
              {
                v20 = 5;
              }
              else
              {
                if ( v21 != -4 )
                {
                  wil::details::in1diag3::Throw_Win32(
                    retaddr,
                    62LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
                    (const char *)0x139F);
                  __debugbreak();
                }
                v20 = 6;
              }
            }
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64))this + 19))(
              v20,
              a2,
              a3);
          }
        }
        else
        {
          Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario(
            *(&xmmword_1802D6858 + 1),
            *a2,
            *(const struct Microsoft::Diagnostics::ScenarioInst **)a3);
        }
      }
      v19 = **(_BYTE **)(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 64LL);
      if ( v19 != -3 )
      {
        if ( v19 == -5 )
          return 1;
        if ( v19 != -4 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v10 = -4;
      }
      v22 = (v10 == -4) + 1;
      if ( *((_BYTE *)this + 161) )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x400000004LL) != 0
          && (qword_1802D0108 & 0x400000004LL) == qword_1802D0108 )
        {
          v51 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
          v52 = 16;
          v53 = 0;
          v54 = *(_QWORD *)a3 + 4LL;
          v55 = 16;
          v56 = 0;
          v39 = -2147023781;
          v57 = &v39;
          v58 = 4;
          v59 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023259C, v23, v24, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( *((_BYTE *)this + 288) )
      {
        if ( *((_QWORD *)this + 19) )
        {
          LOBYTE(v17) = (v10 != -4) - 4;
          if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(v41, *a2, v17) )
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64))this + 19))(
              (unsigned __int16)(8 - (v10 != -4)),
              a2,
              a3);
        }
      }
      else
      {
        v41 = (Microsoft::Diagnostics::ScenarioCounterStorage *)&v43;
        v45 = v47;
        v46 = &v42;
        v26 = *a2;
        v43 = 0LL;
        v48 = 0LL;
        v42 = 0LL;
        v27 = *(_QWORD *)(a3 + 8);
        v28 = v26;
        if ( v27 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
          v27 = *(_QWORD *)(a3 + 8);
          v28 = *a2;
        }
        *(_QWORD *)&v42 = *(_QWORD *)a3;
        *((_QWORD *)&v42 + 1) = v27;
        v29 = xmmword_1802D6838;
        v30 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v26 + 232LL))(v26);
        LOBYTE(v31) = v22;
        v32 = Microsoft::Diagnostics::EscalationEngine::Execute(v29, v28, &v42, v31, v30, v47, &v43);
        if ( v32 < 0
          && (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x400000004LL) != 0
          && (qword_1802D0108 & 0x400000004LL) == qword_1802D0108 )
        {
          v61 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
          v62 = 16;
          v63 = 0;
          v64 = *(_QWORD *)a3 + 4LL;
          v65 = 16;
          v66 = 0;
          LODWORD(v40) = v32;
          v67 = &v40;
          v68 = 4;
          v69 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023259C, v33, v34, 5u, (EVENT_DATA_DESCRIPTOR *)v60);
        }
      }
      return 1;
    }
    v49 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 16LL))(*a2);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
    {
      v71 = &v49;
      v72 = 16LL;
      v36 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 32LL))(*a2);
      if ( *(_QWORD *)(v36 + 24) >= 8uLL )
        v36 = *(_QWORD *)v36;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, (LPCWSTR)v36);
      v74 = *(_QWORD *)a3 + 4LL;
      v75 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232544, v37, v38, 5u, (EVENT_DATA_DESCRIPTOR *)v70);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*(Microsoft::Diagnostics::ScenarioInst **)a3, v35);
  }
  return 0;
}
