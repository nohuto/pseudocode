/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180167834
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180169390 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180173920 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(__int128 *a1, _QWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h]

  v9 = *a1;
  v8 = *(_OWORD *)&off_18029D320;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v9, (__int64)&v8) )
  {
    HIDWORD(v11) = 0;
LABEL_9:
    LOBYTE(v11) = 1;
    *a2 = v11;
    return 0LL;
  }
  v4 = *a1;
  v9 = *(_OWORD *)&off_18029D310;
  v8 = v4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v9) )
  {
    HIDWORD(v11) = 1;
    goto LABEL_9;
  }
  v5 = *a1;
  v9 = *(_OWORD *)&off_18029D300;
  v8 = v5;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v9) )
  {
    HIDWORD(v11) = 2;
    goto LABEL_9;
  }
  v6 = *a1;
  v9 = *(_OWORD *)&off_18029D2F0;
  v8 = v6;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v9) )
  {
    HIDWORD(v11) = 3;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C5242FLL);
  return 2277844015LL;
}
