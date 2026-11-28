/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180119260
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18008EEF0 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180118D34 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180119404 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     _lambda_3051f51b9a7eed97314882414004a7f6_::operator() @ 0x180119C6C (_lambda_3051f51b9a7eed97314882414004a7f6_--operator().c)
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180119CD8 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801602D8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180225724 (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  _QWORD *v7; // rax
  std::_Ref_count_base *v8; // rcx
  __m128i v10; // xmm1
  __int64 v11; // r8
  unsigned __int64 v12; // xmm0_8
  _QWORD *v13; // rax
  __m128i *v14; // [rsp+20h] [rbp-30h] BYREF
  char v15; // [rsp+28h] [rbp-28h]
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v14 = a2;
  v15 = 1;
  v4 = *a2;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802CF5C0;
  v5 = 10LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0xA )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"etwtrigger", v4.m128i_i64[0], v5) && LODWORD(v16[1]) == (_DWORD)v6 )
  {
    v7 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,>(v16);
LABEL_6:
    *a1 = *v7;
    a1[1] = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v8 = v16[1];
    goto LABEL_7;
  }
  v10 = *a2;
  *(_OWORD *)v16 = *(_OWORD *)&off_1802CF5F0;
  v11 = 11LL;
  v12 = _mm_srli_si128(v10, 8).m128i_u64[0];
  if ( v12 < 0xB )
    v11 = v12;
  if ( !(unsigned int)_o__wcsnicmp(L"timetrigger", v10.m128i_i64[0], v11) && LODWORD(v16[1]) == (_DWORD)v12 )
  {
    v7 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TimeTriggerDef,>(v16);
    goto LABEL_6;
  }
  *(__m128i *)v16 = *a2;
  v17 = *(_OWORD *)&off_1802DA8E0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v17, (__int64 *)v16) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
      (const char *)0x490,
      (unsigned int)v14);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  v13 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SyntheticTriggerDef,>(&v17);
  *a1 = *v13;
  a1[1] = v13[1];
  *v13 = 0LL;
  v13[1] = 0LL;
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
LABEL_7:
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v15 = 0;
  lambda_3051f51b9a7eed97314882414004a7f6_::operator()(&v14);
  return a1;
}
