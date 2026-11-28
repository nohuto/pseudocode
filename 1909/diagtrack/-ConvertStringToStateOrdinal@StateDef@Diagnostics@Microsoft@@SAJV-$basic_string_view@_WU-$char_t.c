/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x18014B7B8
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014C660 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015D110 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18009A2BC (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__int128 *a1, _BYTE *a2)
{
  __int128 v2; // xmm1
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  _QWORD *v9; // rax
  int v10; // ebx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *a1;
  *a2 = -1;
  v11 = v2;
  v12[0] = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)v12) )
  {
    *a2 = -6;
    return 0LL;
  }
  v6 = *a1;
  v11 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
  v12[0] = v6;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v11) )
  {
    *a2 = -3;
    return 0LL;
  }
  v7 = *a1;
  v11 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel;
  v12[0] = v7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v11) )
  {
    *a2 = -5;
    return 0LL;
  }
  v8 = *a1;
  v11 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail;
  v12[0] = v8;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v11) )
  {
    *a2 = -4;
    return 0LL;
  }
  v11 = *a1;
  v9 = (_QWORD *)std::wstring::wstring((__int64)v12, (const void **)&v11);
  v10 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v9);
  std::wstring::_Tidy_deallocate((__int64)v12);
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
