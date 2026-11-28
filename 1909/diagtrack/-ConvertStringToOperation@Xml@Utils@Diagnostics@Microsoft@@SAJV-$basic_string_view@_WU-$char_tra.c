/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180167548
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180168F90 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016DE60 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180170070 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180173520 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180175DB0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__int128 *a1, _QWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v20; // [rsp+50h] [rbp+10h]

  v18 = *a1;
  v17 = *(_OWORD *)&off_1802A13D0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v18, (__int64)&v17) )
  {
    HIDWORD(v20) = 0;
LABEL_27:
    LOBYTE(v20) = 1;
    *a2 = v20;
    return 0LL;
  }
  v4 = *a1;
  v18 = *(_OWORD *)&off_1802A13C0;
  v17 = v4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 1;
    goto LABEL_27;
  }
  v5 = *a1;
  v18 = *(_OWORD *)&off_1802A13B0;
  v17 = v5;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 2;
    goto LABEL_27;
  }
  v6 = *a1;
  v18 = *(_OWORD *)&off_1802A1420;
  v17 = v6;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 3;
    goto LABEL_27;
  }
  v7 = *a1;
  v18 = *(_OWORD *)&off_1802A1410;
  v17 = v7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 4;
    goto LABEL_27;
  }
  v8 = *a1;
  v18 = *(_OWORD *)&off_1802A1400;
  v17 = v8;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 5;
    goto LABEL_27;
  }
  v9 = *a1;
  v18 = *(_OWORD *)&off_1802A13F0;
  v17 = v9;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 6;
    goto LABEL_27;
  }
  v10 = *a1;
  v18 = *(_OWORD *)&off_1802A1460;
  v17 = v10;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 7;
    goto LABEL_27;
  }
  v11 = *a1;
  v18 = *(_OWORD *)&off_1802A1450;
  v17 = v11;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 8;
    goto LABEL_27;
  }
  v12 = *a1;
  v18 = *(_OWORD *)&off_1802A1440;
  v17 = v12;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 9;
    goto LABEL_27;
  }
  v13 = *a1;
  v18 = *(_OWORD *)&off_1802A1430;
  v17 = v13;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 10;
    goto LABEL_27;
  }
  v14 = *a1;
  v18 = *(_OWORD *)&off_1802A1480;
  v17 = v14;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 11;
    goto LABEL_27;
  }
  v15 = *a1;
  v18 = *(_OWORD *)&off_1802A1470;
  v17 = v15;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
  {
    HIDWORD(v20) = 12;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C52431LL);
  return 2277844017LL;
}
