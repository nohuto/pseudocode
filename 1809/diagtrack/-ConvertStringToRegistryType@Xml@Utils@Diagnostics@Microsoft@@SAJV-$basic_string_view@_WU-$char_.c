/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18016989C
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016A380 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  v14 = *(_OWORD *)&off_18026F680;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v14, &v13) )
  {
    *a2 = 3;
    return 0LL;
  }
  v4 = *a1;
  v13 = *(_OWORD *)&off_18026F690;
  v14 = v4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 4;
    return 0LL;
  }
  v5 = *a1;
  v13 = *(_OWORD *)&off_18026F6C0;
  v14 = v5;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 5;
    return 0LL;
  }
  v6 = *a1;
  v13 = *(_OWORD *)&off_18026F6D0;
  v14 = v6;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 2;
    return 0LL;
  }
  v7 = *a1;
  v13 = *(_OWORD *)&off_18026F6A0;
  v14 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 6;
    return 0LL;
  }
  v8 = *a1;
  v13 = *(_OWORD *)&off_18026F6B0;
  v14 = v8;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 7;
    return 0LL;
  }
  v9 = *a1;
  v13 = *(_OWORD *)&off_18026F6F0;
  v14 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 0;
    return 0LL;
  }
  v10 = *a1;
  v13 = *(_OWORD *)&off_18026F700;
  v14 = v10;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 11;
    return 0LL;
  }
  v11 = *a1;
  v13 = *(_OWORD *)&off_18026F6E0;
  v14 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v14) )
  {
    *a2 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           315LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}
