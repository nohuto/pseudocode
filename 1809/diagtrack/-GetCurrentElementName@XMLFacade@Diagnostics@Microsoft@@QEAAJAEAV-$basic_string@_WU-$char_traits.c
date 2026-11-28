/*
 * XREFs of ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0
 * Callers:
 *     ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180105DD0 (-ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014BFD0 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014FBDC (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801504C0 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015171C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154FEC (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180155F70 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015BC40 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F1D4 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F9A4 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180160D30 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180163990 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z @ 0x180164A28 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180168610 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016A380 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016BC30 (-ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016D540 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18016DFA0 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016FC10 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180171F20 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180172CD0 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017D1C0 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801C3F60 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801C7BB0 (-ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021E0C4 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021F518 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021F71C (-SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021FBDC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ParseFromXml@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18022DA60 (-ParseFromXml@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802314B0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802349D0 (-ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEA.c)
 *     ?ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180235ED0 (-ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParseFromXml@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180236D80 (-ParseFromXml@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ?ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802380F0 (-ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180238D70 (-ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180239D50 (-ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?ParseFromXml@EnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18023AA90 (-ParseFromXml@EnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18023EAB0 (-ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240CE0 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAK@Z @ 0x18024133C (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAK@Z.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18024165C (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 *     ?ParseFromXml@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180242A30 (-ParseFromXml@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?ParseFromXml@SnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180244950 (-ParseFromXml@SnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802455D0 (-ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@StartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180246C40 (-ParseFromXml@StartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScena.c)
 *     ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802475C0 (-ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180248EC0 (-ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A250 (-ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024D780 (-ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024EED0 (-ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenari.c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024FA00 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180250360 (-ParseFromXml@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802514D0 (-ParseFromXml@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ?ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180253F70 (-ParseFromXml@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180257C70 (-ParseFromXml@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(__int64 a1, char *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int v12; // [rsp+20h] [rbp-68h] BYREF
  _WORD *v13; // [rsp+28h] [rbp-60h] BYREF
  const void *v14[2]; // [rsp+30h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-48h] BYREF
  __m128i si128; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14[1] = (const void *)-2LL;
  try
  {
    std::wstring::assign(a2, &pwsz, 0LL);
    if ( *(_DWORD *)(a1 + 4) == 1 || *(_DWORD *)(a1 + 4) == 15 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
             *(_QWORD *)(a1 + 48),
             &v13,
             &v12);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = -1LL;
        if ( v12 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v13[v9] );
          std::wstring::append(Src, v13, v9);
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, const void **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                v14,
                0LL);
        v11 = v10;
        if ( v10 >= 0 )
        {
          do
            ++v8;
          while ( *((_WORD *)v14[0] + v8) );
          std::wstring::append(Src, v14[0], v8);
          std::wstring::operator=(a2, (__int64)Src);
          std::wstring::_Tidy_deallocate((__int64)Src);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)Src);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x272,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v6);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x80070490LL);
      result = 2147943568LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x281,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
