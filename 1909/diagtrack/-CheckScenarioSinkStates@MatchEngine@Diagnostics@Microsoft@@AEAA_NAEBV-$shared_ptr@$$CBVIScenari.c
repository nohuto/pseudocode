/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801288E8
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801292A0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180129504 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B114 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004DD88 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180125200 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180129C1C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18012A6C8 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CFB0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012EC14 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012ECF8 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012FC28 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012FDD0 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdinal@23@@Z @ 0x180211BEC (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdin.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        __int64 a3)
{
  void (__fastcall *v6)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  __int64 v7; // r13
  Microsoft::Diagnostics::MatchEngine *v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rax
  char v11; // bl
  char v12; // di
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
  __int64 v25; // r15
  const struct Microsoft::Diagnostics::IScenarioDef *v26; // rcx
  __int64 v27; // rdx
  const struct Microsoft::Diagnostics::IScenarioDef *v28; // rbx
  __int64 v29; // r9
  int v30; // ebx
  LPCGUID v31; // r8
  LPCGUID v32; // r9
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
  __int64 v55; // [rsp+130h] [rbp+28h]
  _DWORD *v56; // [rsp+138h] [rbp+30h]
  __int64 v57; // [rsp+140h] [rbp+38h]
  __int64 v58; // [rsp+148h] [rbp+40h]
  _DWORD v59[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v60; // [rsp+158h] [rbp+50h]
  __int64 v61; // [rsp+160h] [rbp+58h]
  char pData[32]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v63; // [rsp+188h] [rbp+80h]
  int v64; // [rsp+190h] [rbp+88h]
  int v65; // [rsp+194h] [rbp+8Ch]
  __int64 v66; // [rsp+198h] [rbp+90h]
  int v67; // [rsp+1A0h] [rbp+98h]
  int v68; // [rsp+1A4h] [rbp+9Ch]
  int *v69; // [rsp+1A8h] [rbp+A0h]
  int v70; // [rsp+1B0h] [rbp+A8h]
  int v71; // [rsp+1B4h] [rbp+ACh]
  char v72[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v73; // [rsp+1D8h] [rbp+D0h]
  int v74; // [rsp+1E0h] [rbp+D8h]
  int v75; // [rsp+1E4h] [rbp+DCh]
  __int64 v76; // [rsp+1E8h] [rbp+E0h]
  int v77; // [rsp+1F0h] [rbp+E8h]
  int v78; // [rsp+1F4h] [rbp+ECh]
  int *v79; // [rsp+1F8h] [rbp+F0h]
  int v80; // [rsp+200h] [rbp+F8h]
  int v81; // [rsp+204h] [rbp+FCh]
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
    v7 = (__int64)*(&xmmword_1803863A0 + 1);
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(*(&xmmword_1803863A0 + 1), *a2) )
    {
      Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        v8,
        *a2,
        *(const struct Microsoft::Diagnostics::ScenarioInst **)a3);
      v9 = (__int64)*(&xmmword_1803863F0 + 1);
      v10 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
      v11 = -3;
      switch ( *(_BYTE *)(v10 + 72) )
      {
        case 0xFD:
          v12 = -3;
          break;
        case 0xFB:
          v12 = -5;
          break;
        case 0xFC:
          v12 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F);
          __debugbreak();
      }
      v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
      LOBYTE(v14) = v12;
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(v9, v13, v14);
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
            *(&xmmword_1803863C0 + 1),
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
        v11 = -4;
      }
      v39 = v11 == -4;
      if ( *((_BYTE *)this + 241) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
          {
            v63 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
            v64 = 16;
            v65 = 0;
            v66 = *(_QWORD *)a3 + 12LL;
            v67 = 16;
            v68 = 0;
            v40 = -2147023781;
            v69 = &v40;
            v70 = 4;
            v71 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2577, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else if ( *((_BYTE *)this + 368) )
      {
        if ( *((_QWORD *)this + 29) )
        {
          LOBYTE(v17) = (v11 != -4) - 4;
          if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(v7, *a2, v17) )
            (*((void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, __int64))this + 29))(
              (unsigned __int16)(8 - (v11 != -4)),
              a2,
              a3);
        }
      }
      else
      {
        v25 = *((_QWORD *)&xmmword_180386390 + 1);
        v45 = &v43;
        v46 = v50;
        v47 = &v42;
        v26 = *a2;
        v43 = 0LL;
        v51 = 0LL;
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
        cData = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v26 + 296LL))(v26);
        LOBYTE(v29) = v39;
        v30 = Microsoft::Diagnostics::EscalationEngine::Execute(v25, v28, &v42, v29, cData, v50, &v43);
        if ( v30 < 0 && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
        {
          v73 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
          v74 = 16;
          v75 = 0;
          v76 = *(_QWORD *)a3 + 12LL;
          v77 = 16;
          v78 = 0;
          v41 = v30;
          v79 = &v41;
          v80 = 4;
          v81 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E2577, v31, v32, 5u, (EVENT_DATA_DESCRIPTOR *)v72);
        }
      }
      return 1;
    }
    v52 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v54 = &v52;
      v55 = 16LL;
      v34 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a2 + 88LL))(
                          *a2,
                          v48)
                      + 8);
      v35 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*a2 + 88LL))(
                         *a2,
                         v49);
      v56 = v59;
      v57 = 2LL;
      v58 = v35;
      v59[0] = 2 * v34;
      v59[1] = 0;
      v60 = *(_QWORD *)a3 + 12LL;
      v61 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E212B, v36, v37, 6u, (EVENT_DATA_DESCRIPTOR *)v53);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*(Microsoft::Diagnostics::ScenarioInst **)a3, v33);
  }
  return 0;
}
