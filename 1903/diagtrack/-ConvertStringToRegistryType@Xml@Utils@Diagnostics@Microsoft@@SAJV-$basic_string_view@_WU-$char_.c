/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18016F7E0
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180170470 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264A60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(__int128 *a1, _DWORD *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *a2 = 0;
  v13 = *a1;
  v14 = *(_OWORD *)&off_18029D600;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v14, (__int64)&v13) )
  {
    *a2 = 3;
    return 0LL;
  }
  v4 = *a1;
  v13 = *(_OWORD *)&off_18029D5F0;
  v14 = v4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 4;
    return 0LL;
  }
  v5 = *a1;
  v13 = *(_OWORD *)&off_18029D5E0;
  v14 = v5;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 5;
    return 0LL;
  }
  v6 = *a1;
  v13 = *(_OWORD *)&off_18029D5D0;
  v14 = v6;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 2;
    return 0LL;
  }
  v7 = *a1;
  v13 = *(_OWORD *)&off_18029D640;
  v14 = v7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 6;
    return 0LL;
  }
  v8 = *a1;
  v13 = *(_OWORD *)&off_18029D630;
  v14 = v8;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 7;
    return 0LL;
  }
  v9 = *a1;
  v13 = *(_OWORD *)&off_18029D620;
  v14 = v9;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 0;
    return 0LL;
  }
  v10 = *a1;
  v13 = *(_OWORD *)&off_18029D610;
  v14 = v10;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 11;
    return 0LL;
  }
  v11 = *a1;
  v13 = *(_OWORD *)&off_18029D650;
  v14 = v11;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v14) )
  {
    *a2 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x87C52433LL);
  return 2277844019LL;
}
