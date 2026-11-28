/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161EDC
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180163990 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016D540 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  v8 = *(_OWORD *)&off_1802706F0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v9, &v8) )
  {
    HIDWORD(v11) = 0;
LABEL_9:
    LOBYTE(v11) = 1;
    *a2 = v11;
    return 0LL;
  }
  v4 = *a1;
  v9 = *(_OWORD *)&off_180270700;
  v8 = v4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v9) )
  {
    HIDWORD(v11) = 1;
    goto LABEL_9;
  }
  v5 = *a1;
  v9 = *(_OWORD *)&off_1802706D0;
  v8 = v5;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v9) )
  {
    HIDWORD(v11) = 2;
    goto LABEL_9;
  }
  v6 = *a1;
  v9 = *(_OWORD *)&off_1802706E0;
  v8 = v6;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v9) )
  {
    HIDWORD(v11) = 3;
    goto LABEL_9;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           68LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x490);
}
