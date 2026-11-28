/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x18014B15C
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014BFD0 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015BC40 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAEE_N@Z @ 0x1800A26CC (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v5; // xmm1
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  int v8; // eax
  unsigned int v9; // ebx
  __m128i v10; // [rsp+20h] [rbp-20h] BYREF
  __m128i v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *a2 = -1;
  v11 = *a1;
  v10 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v11, &v10) )
  {
    *a2 = -6;
    return 0LL;
  }
  v5 = *a1;
  v11 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
  v10 = v5;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v10, &v11) )
  {
    *a2 = -3;
    return 0LL;
  }
  v6 = *a1;
  v11 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel;
  v10 = v6;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v10, &v11) )
  {
    *a2 = -5;
    return 0LL;
  }
  v7 = *a1;
  v11 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail;
  v10 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v10, &v11) )
  {
    *a2 = -4;
    return 0LL;
  }
  v11 = *a1;
  v8 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(&v11, a2);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v8);
  return v9;
}
