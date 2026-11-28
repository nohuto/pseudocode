/*
 * XREFs of ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FEDD4
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800FBB50 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058358 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FEECC (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosis(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52414LL);
      result = 2277843988LL;
    }
    else
    {
      while ( 1 )
      {
        *(_OWORD *)v11 = *(_OWORD *)off_1802D9A60;
        v8 = Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(a2, (__m128i *)v11);
        if ( v8 )
          break;
        v9 = Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosisSubnode(this, a2, a3);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v9);
          return v10;
        }
      }
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024270 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)v8);
        result = v8;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5C9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v6);
  }
  return result;
}
