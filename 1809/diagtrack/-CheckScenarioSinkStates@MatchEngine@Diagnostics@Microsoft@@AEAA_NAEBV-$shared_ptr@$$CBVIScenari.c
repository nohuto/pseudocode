/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801285C4
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180128F50 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801291B4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012ADB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180053844 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180124EC4 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1801298A4 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18012A388 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012E6C0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012E7A4 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F6FC (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012F8A4 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdinal@23@@Z @ 0x180202F2C (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdin.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        __int64 a3)
{
  void (__fastcall *v6)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  __int64 v7; // r12
  Microsoft::Diagnostics::MatchEngine *v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  char v11; // di
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  const struct Microsoft::Diagnostics::IScenarioDef *v24; // rcx
  __int64 v25; // rdx
  const struct Microsoft::Diagnostics::IScenarioDef *v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // r9
  int v29; // ebx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  void *v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rcx
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  bool v39; // [rsp+48h] [rbp-C0h]
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  int v41; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+78h] [rbp-90h]
  __int128 *v45; // [rsp+80h] [rbp-88h]
  _BYTE *v46; // [rsp+88h] [rbp-80h]
  __int128 *v47; // [rsp+90h] [rbp-78h]
  char v48[16]; // [rsp+98h] [rbp-70h] BYREF
  char v49[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v50[56]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-18h]
  __int128 v52; // [rsp+F8h] [rbp-10h] BYREF
  char v53[32]; // [rsp+108h] [rbp+0h] BYREF
  __int128 *v54; // [rsp+128h] [rbp+20h]
  int v55; // [rsp+130h] [rbp+28h]
  int v56; // [rsp+134h] [rbp+2Ch]
  _DWORD *v57; // [rsp+138h] [rbp+30h]
  __int64 v58; // [rsp+140h] [rbp+38h]
  __int64 v59; // [rsp+148h] [rbp+40h]
  _DWORD v60[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h]
  char pData[32]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v64; // [rsp+188h] [rbp+80h]
  __int64 v65; // [rsp+190h] [rbp+88h]
  __int64 v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]
  int *v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  char v70[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v71; // [rsp+1D8h] [rbp+D0h]
  __int64 v72; // [rsp+1E0h] [rbp+D8h]
  __int64 v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  int *v75; // [rsp+1F8h] [rbp+F0h]
  __int64 v76; // [rsp+200h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v44 = -2LL;
  if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a3 + 48LL) + 72LL) + 5) <= 2u )
  {
    if ( *((_BYTE *)this + 368) )
    {
      v6 = (void (__fastcall *)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **))*((_QWORD *)this + 29);
      if ( v6 )
        v6(3LL, a2);
    }
    v7 = (__int64)*(&xmmword_180344FA0 + 1);
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(*(&xmmword_180344FA0 + 1), *a2) )
    {
      Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        v8,
        *a2,
        *(const struct Microsoft::Diagnostics::ScenarioInst **)a3);
      v9 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
      v10 = -3;
      switch ( *(_BYTE *)(v9 + 72) )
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
      v12 = (__int64)*(&xmmword_180344FF0 + 1);
      v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
      LOBYTE(v14) = v11;
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(v12, v13, v14);
      Microsoft::Diagnostics::MatchEngine::IncrementScenarioCompletionThrottleCounter(this, *a2);
      v16 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
      switch ( *(_BYTE *)(v16 + 72) )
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
        v18 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
        switch ( *(_BYTE *)(v18 + 72) )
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
        if ( *((_BYTE *)this + 368) )
        {
          if ( *((_QWORD *)this + 29) )
          {
            v20 = 4LL;
            v21 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
            if ( *(_BYTE *)(v21 + 72) != 0xFD )
            {
              if ( *(_BYTE *)(v21 + 72) == 0xFB )
              {
                v20 = 5LL;
              }
              else
              {
                if ( *(_BYTE *)(v21 + 72) != 0xFC )
                {
                  wil::details::in1diag3::Throw_Win32(
                    retaddr,
                    62LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
                    (const char *)0x139F);
                  __debugbreak();
                }
                v20 = 6LL;
              }
            }
            (*((void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, __int64))this + 29))(
              v20,
              a2,
              a3);
          }
        }
        else
        {
          Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario(
            *(&xmmword_180344FC0 + 1),
            *a2,
            *(const struct Microsoft::Diagnostics::ScenarioInst **)a3);
        }
      }
      v19 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
      if ( *(_BYTE *)(v19 + 72) != 0xFD )
      {
        if ( *(_BYTE *)(v19 + 72) == 0xFB )
          return 1;
        if ( *(_BYTE *)(v19 + 72) != 0xFC )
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
      v39 = v10 == -4;
      if ( *((_BYTE *)this + 241) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
          {
            v64 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
            v65 = 16LL;
            v66 = *(_QWORD *)a3 + 12LL;
            v67 = 16LL;
            v40 = -2147023781;
            v68 = &v40;
            v69 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B374B, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else if ( *((_BYTE *)this + 368) )
      {
        if ( *((_QWORD *)this + 29) )
        {
          LOBYTE(v17) = (v10 != -4) - 4;
          if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(v7, *a2, v17) )
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64))this + 29))(
              (unsigned __int16)(8 - (v10 != -4)),
              a2,
              a3);
        }
      }
      else
      {
        v45 = &v43;
        v46 = v50;
        v47 = &v42;
        v24 = *a2;
        v43 = 0LL;
        v51 = 0LL;
        v42 = 0LL;
        v25 = *(_QWORD *)(a3 + 8);
        v26 = v24;
        if ( v25 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
          v25 = *(_QWORD *)(a3 + 8);
          v26 = *a2;
        }
        *(_QWORD *)&v42 = *(_QWORD *)a3;
        *((_QWORD *)&v42 + 1) = v25;
        v27 = *((_QWORD *)&xmmword_180344F90 + 1);
        cData = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v24 + 296LL))(v24);
        LOBYTE(v28) = v39;
        v29 = Microsoft::Diagnostics::EscalationEngine::Execute(v27, v26, &v42, v28, cData, v50, &v43);
        if ( v29 < 0 && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
        {
          v71 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
          v72 = 16LL;
          v73 = *(_QWORD *)a3 + 12LL;
          v74 = 16LL;
          v41 = v29;
          v75 = &v41;
          v76 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B374B, v30, v31, 5u, (EVENT_DATA_DESCRIPTOR *)v70);
        }
      }
      return 1;
    }
    v52 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v54 = &v52;
      v55 = 16;
      v56 = 0;
      v34 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a2 + 88LL))(
                          *a2,
                          v48)
                      + 8);
      v35 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a2 + 88LL))(
                         *a2,
                         v49);
      v57 = v60;
      v58 = 2LL;
      v59 = v35;
      v60[0] = 2 * v34;
      v60[1] = 0;
      v61 = *(_QWORD *)a3 + 12LL;
      v62 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B36F3, v36, v37, 6u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*(Microsoft::Diagnostics::ScenarioInst **)a3, v33);
  }
  return 0;
}
