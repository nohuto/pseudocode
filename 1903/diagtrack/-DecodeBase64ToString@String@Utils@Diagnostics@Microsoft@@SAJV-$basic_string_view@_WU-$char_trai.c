/*
 * XREFs of ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150D48
 * Callers:
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180151BBC (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801A6268 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180254F80 (-ParseFromXml@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEA.c)
 *     ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180268FE0 (-ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18026B080 (-ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18026C9C0 (-ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18026DFB0 (-ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180270070 (-ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScen.c)
 *     ?ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180279920 (-ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenari.c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027A4F0 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180055824 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18005A610 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rax
  __int64 v4; // rdi
  __int64 result; // rax
  const WCHAR *v6; // rsi
  const char *v8; // r9
  BYTE *v9; // r9
  const char *v10; // r9
  unsigned int LastError; // ebx
  const char *v12; // r9
  BYTE **v13; // rax
  DWORD pcbBinary; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  BYTE *pbBinary[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-28h]
  unsigned __int64 v18; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  v3 = (_BYTE *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    v3 = *(_BYTE **)a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4 )
    return 0LL;
  pcbBinary = 0;
  v6 = *(const WCHAR **)a1;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, v4, 1u, 0LL, &pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x611,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
             v8);
  try
  {
    std::string::string(pbBinary, pcbBinary + 1, 0LL);
    v9 = (BYTE *)pbBinary;
    if ( v18 >= 0x10 )
      v9 = pbBinary[0];
    if ( CryptStringToBinaryW(v6, v4, 1u, v9, &pcbBinary, 0LL, 0LL) )
    {
      if ( pcbBinary > v17 )
      {
        std::string::append((void **)pbBinary, pcbBinary - v17, 0LL);
      }
      else
      {
        v13 = pbBinary;
        if ( v18 >= 0x10 )
          v13 = (BYTE **)pbBinary[0];
        v17 = pcbBinary;
        *((_BYTE *)v13 + pcbBinary) = 0;
      }
      std::string::operator=((_OWORD *)a2, (__int64)pbBinary);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x61C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                    v10);
      std::string::_Tidy_deallocate((__int64)pbBinary);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x624,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v12);
  }
  return result;
}
