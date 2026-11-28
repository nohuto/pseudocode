/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800EDEF8
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180058DF0 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800ECCA0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x1800EED94 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v2; // xmm2
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  int v13; // edi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // eax
  int v18; // edi
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  int v24; // edi
  _QWORD *v25; // rax
  int v26; // ebx
  __m128i v27; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v28[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *a1;
  *a2 = -1;
  v5 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v6 = v5;
  v27 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart;
  if ( v5 > 6 )
    v6 = 6LL;
  v7 = _o__wcsnicmp(v2.m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, v6);
  if ( v7 )
    v8 = v7;
  else
    v8 = v5 - v27.m128i_i32[2];
  if ( !v8 )
  {
    *a2 = -6;
    return 0LL;
  }
  v9 = a1->m128i_i64[0];
  v10 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v11 = v10;
  v27 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
  if ( v10 > 9 )
    v11 = 9LL;
  v12 = _o__wcsnicmp(v9, Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v11);
  if ( v12 )
    v13 = v12;
  else
    v13 = v10 - v27.m128i_i32[2];
  if ( !v13 )
  {
    *a2 = -3;
    return 0LL;
  }
  v14 = a1->m128i_i64[0];
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v16 = v15;
  v27 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel;
  if ( v15 > 7 )
    v16 = 7LL;
  v17 = _o__wcsnicmp(v14, Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v16);
  if ( v17 )
    v18 = v17;
  else
    v18 = v15 - v27.m128i_i32[2];
  if ( !v18 )
  {
    *a2 = -5;
    return 0LL;
  }
  v20 = a1->m128i_i64[0];
  v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v22 = v21;
  v27 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail;
  if ( v21 > 5 )
    v22 = 5LL;
  v23 = _o__wcsnicmp(v20, Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v22);
  if ( v23 )
    v24 = v23;
  else
    v24 = v21 - v27.m128i_i32[2];
  if ( !v24 )
  {
    *a2 = -4;
    return 0LL;
  }
  v27 = *a1;
  v25 = std::wstring::wstring(v28, &v27);
  v26 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v25, a2);
  std::wstring::_Tidy_deallocate((__int64)v28);
  if ( v26 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v26);
  return (unsigned int)v26;
}
