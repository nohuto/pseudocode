/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801AF58C
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013C3CC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180157AB0 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801AF220 (--$-0$$V@-$_Ref_count_obj@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801AF2B4 (--$-0$$V@-$_Ref_count_obj@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801AF374 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     _lambda_a8b076c24d39f73cc07c46293b788990_::operator() @ 0x1801AF430 (_lambda_a8b076c24d39f73cc07c46293b788990_--operator().c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(_QWORD *a1, __int128 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  void *v14; // [rsp+78h] [rbp+18h]
  void *v15; // [rsp+78h] [rbp+18h]

  v11 = *a2;
  *(_OWORD *)v12 = *(_OWORD *)&off_18029E780;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v11) )
  {
    *(_OWORD *)v12 = *a2;
    v11 = *(_OWORD *)&off_18029E790;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)v12) )
    {
      *(_OWORD *)v12 = *a2;
      v11 = *(_OWORD *)&off_18029E7A0;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)v12) )
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          34LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
          (const char *)0x490);
        *a1 = 0LL;
        a1[1] = 0LL;
        return a1;
      }
      v15 = operator new(0x50uLL);
      v7 = std::_Ref_count_obj<Microsoft::Diagnostics::SyntheticTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::SyntheticTriggerDef>(
             (__int64)v15,
             v8,
             v9);
    }
    else
    {
      v14 = operator new(0x70uLL);
      v7 = std::_Ref_count_obj<Microsoft::Diagnostics::TimeTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::TimeTriggerDef>(
             (__int64)v14,
             v5,
             v6);
    }
    *a1 = v7 + 16;
    a1[1] = v7;
  }
  else
  {
    v4 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,>(v12);
    *a1 = *v4;
    a1[1] = v4[1];
    *v4 = 0LL;
    v4[1] = 0LL;
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
  lambda_a8b076c24d39f73cc07c46293b788990_::operator()();
  return a1;
}
