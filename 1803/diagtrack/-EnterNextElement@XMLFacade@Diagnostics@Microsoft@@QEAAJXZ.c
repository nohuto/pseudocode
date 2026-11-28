/*
 * XREFs of ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08
 * Callers:
 *     ?Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800DD890 (-Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180104E6C (-Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@.c)
 *     ?ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801056DC (-ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAV.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801122E4 (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@PEAVParsingErrorInfo@23@@Z @ 0x180112AFC (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180113F8C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180114BAC (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180115954 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180116118 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@PEAVParsingErrorInfo@23@@Z @ 0x18011DA7C (-Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVSce.c)
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18011F8F0 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1801208C4 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180123B10 (-Parse@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180125480 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 *     ?Parse@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801268F0 (-Parse@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@.c)
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180127A60 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180128564 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180129F60 (-Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorI.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?Parse@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18016FC00 (-Parse@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV-$basic_string@GU-$char_.c)
 *     ?Parse@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801733B0 (-Parse@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV-$basic_string@GU-$char.c)
 *     ?Parse@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180179E80 (-Parse@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV-$basic_string@GU-.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C0CB0 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     ?Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801CF920 (-Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23.c)
 *     ?Parse@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3590 (-Parse@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3F80 (-Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?Parse@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D54C0 (-Parse@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAK@Z @ 0x1801D5FC4 (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingEr.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D62D0 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 *     ?Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D7AA0 (-Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D96F0 (-Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB110 (-Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB6F0 (-Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DBFE0 (-Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DEF00 (-Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUSce.c)
 *     ?ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E0284 (-ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacad.c)
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E07A8 (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 *     ?Parse@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E1BE0 (-Parse@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@P.c)
 *     ?Parse@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E2990 (-Parse@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@P.c)
 *     ?Parse@EnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E2FB0 (-Parse@EnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@SnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E3430 (-Parse@SnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E3B10 (-Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E7660 (-Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?Parse@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801EC1D0 (-Parse@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801EC950 (-Parse@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801ED250 (-Parse@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@StartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801EE1A0 (-Parse@StartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BF0C0 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElement(Microsoft::Diagnostics::XMLFacade *this)
{
  const char *v2; // r9
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v4; // rdx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 result; // rax
  unsigned int ElementImpl; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v11[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v13; // [rsp+58h] [rbp-B0h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v15[48]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v17[16]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int *p_ElementImpl; // [rsp+E0h] [rbp-28h]
  __int64 v19; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v10 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(this);
    *(_WORD *)this = 0;
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_1802D0130, 0, 8uLL) )
    {
      v12 = 0LL;
      v13 = 7LL;
      LOWORD(v11[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v11);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v15,
                   L"EnterNextElement: ",
                   0x12uLL);
      v4 = (const unsigned __int16 *)v11;
      if ( v13 >= 8 )
        v4 = v11[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, v4, v12);
      std::wstring::wstring((__int64)pwsz, (__int64)v15);
      if ( dword_1802D0130 > 5u && (byte_1802D0140 & 8) != 0 && (qword_1802D0148 & 8) == qword_1802D0148 )
      {
        v5 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v5 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v5);
        p_ElementImpl = &ElementImpl;
        v19 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1802D0130, &unk_180239CAD, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v11);
      v2 = (const char *)ElementImpl;
    }
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
