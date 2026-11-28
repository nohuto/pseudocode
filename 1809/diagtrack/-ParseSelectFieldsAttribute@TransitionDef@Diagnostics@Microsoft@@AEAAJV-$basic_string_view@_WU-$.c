/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CE78
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015BC40 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x180159FAC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015B214 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(__int64 a1, __m128i *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r13
  unsigned int v4; // edi
  __m128i v5; // xmm6
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // eax
  char v11; // r12
  char v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // r14
  __int64 v16; // rax
  bool v17; // al
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  bool v21; // al
  __int64 v22; // rax
  bool v23; // al
  __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int16 v29; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v30; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v31; // [rsp+48h] [rbp-C0h]
  __m128i v32; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v33; // [rsp+68h] [rbp-A0h] BYREF
  __m256i v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35[4]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v36; // [rsp+B8h] [rbp-50h]
  __m128i v37; // [rsp+C8h] [rbp-40h]
  __m128i v38; // [rsp+D8h] [rbp-30h]
  __m128i v39; // [rsp+E8h] [rbp-20h]
  __m128i v40; // [rsp+F8h] [rbp-10h]
  __m128i v41; // [rsp+108h] [rbp+0h]
  __m128i v42; // [rsp+118h] [rbp+10h]
  __m128i v43; // [rsp+128h] [rbp+20h]
  _QWORD *v44; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v45; // [rsp+140h] [rbp+38h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  __m128i v47[2]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v46 = -2LL;
  v34.m256i_i64[0] = a1;
  v31.m128i_i64[0] = (__int64)L"|";
  v31.m128i_i64[1] = 1LL;
  v33 = v31;
  v32 = *a2;
  Microsoft::Diagnostics::Utils::String::Split((__int64)&v44, &v32, &v33);
  v2 = v44;
  v3 = v45;
  v4 = 0;
  if ( v44 == v45 )
    goto LABEL_39;
  v31.m128i_i64[0] = (__int64)L"=";
  v31.m128i_i64[1] = 1LL;
  v5 = v31;
  while ( 1 )
  {
    v30 = v5;
    v6 = v2;
    if ( v2[3] >= 8uLL )
      v6 = (_QWORD *)*v2;
    v31.m128i_i64[0] = (__int64)v6;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v6 + v7) );
    v31.m128i_i64[1] = v7;
    v47[0] = v31;
    Microsoft::Diagnostics::Utils::String::Split((__int64)v35, v47, &v30);
    if ( (v35[1] - v35[0]) >> 5 != 2 || !*(_QWORD *)(v35[0] + 48) )
      break;
    v8 = v35[0];
    if ( *(_QWORD *)(v35[0] + 24) >= 8uLL )
      v8 = *(_QWORD *)v35[0];
    v9 = *(_QWORD *)(v35[0] + 16);
    v36.m128i_i64[0] = v8;
    v36.m128i_i64[1] = v9;
    v47[0] = v36;
    v10 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v47);
    v11 = v10;
    if ( v10 >= 0x20 )
    {
      v27 = 730LL;
      goto LABEL_37;
    }
    v12 = 1;
    v13 = v35[0] + 32;
    v37.m128i_i64[0] = (__int64)L"_firstOf:";
    v37.m128i_i64[1] = 9LL;
    v47[0] = v37;
    v14 = v35[0] + 32;
    if ( *(_QWORD *)(v35[0] + 56) >= 8uLL )
      v14 = *(_QWORD *)v13;
    v15 = (__int64 *)(v35[0] + 48);
    v16 = *(_QWORD *)(v35[0] + 48);
    v38.m128i_i64[0] = v14;
    v38.m128i_i64[1] = v16;
    v30 = v38;
    v17 = Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v30.m128i_i8, (__int128 *)v47[0].m128i_i8);
    v18 = v13;
    if ( v17 )
    {
      v12 = 0;
      v19 = 9LL;
LABEL_28:
      v25 = std::wstring::substr(v18, v47, v19);
      std::wstring::operator=((_OWORD *)v13, (__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v47);
      goto LABEL_29;
    }
    v39.m128i_i64[0] = (__int64)L"_lastOf:";
    v39.m128i_i64[1] = 8LL;
    v47[0] = v39;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v18 = *(_QWORD *)v13;
    v20 = *v15;
    v40.m128i_i64[0] = v18;
    v40.m128i_i64[1] = v20;
    v30 = v40;
    v21 = Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v30.m128i_i8, (__int128 *)v47[0].m128i_i8);
    v18 = v13;
    if ( v21 )
    {
      v12 = 1;
      v19 = 8LL;
      goto LABEL_28;
    }
    v41.m128i_i64[0] = (__int64)L"_commaList:";
    v41.m128i_i64[1] = 11LL;
    v47[0] = v41;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v18 = *(_QWORD *)v13;
    v22 = *v15;
    v42.m128i_i64[0] = v18;
    v42.m128i_i64[1] = v22;
    v30 = v42;
    v23 = Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v30.m128i_i8, (__int128 *)v47[0].m128i_i8);
    v18 = v13;
    if ( v23 )
    {
      v12 = 2;
      v19 = 11LL;
      goto LABEL_28;
    }
    v43.m128i_i64[0] = (__int64)L"_pipeList:";
    v43.m128i_i64[1] = 10LL;
    v47[0] = v43;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v18 = *(_QWORD *)v13;
    v24 = *v15;
    v32.m128i_i64[0] = v18;
    v32.m128i_i64[1] = v24;
    v30 = v32;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v30.m128i_i8, (__int128 *)v47[0].m128i_i8) )
    {
      v12 = 3;
      v19 = 10LL;
      v18 = v13;
      goto LABEL_28;
    }
LABEL_29:
    memset(&v34.m256i_u64[1], 0, 24);
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v13 = *(_QWORD *)v13;
    v26 = *v15;
    v33.m128i_i64[0] = v13;
    v33.m128i_i64[1] = v26;
    v47[0] = v33;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v47, (__int64)&v34.m256i_i64[1]) )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             766LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
             (const char *)0x64A);
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v34.m256i_i64[1]);
      goto LABEL_38;
    }
    LOBYTE(v29) = v11;
    HIBYTE(v29) = v12;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      v34.m256i_i64[0] + 104,
      (__int64)&v34.m256i_i64[1],
      &v29);
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v34.m256i_i64[1]);
    std::vector<std::wstring>::_Tidy(v35);
    v2 += 4;
    if ( v2 == v3 )
      goto LABEL_39;
  }
  v27 = 724LL;
LABEL_37:
  v4 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v27,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
         (const char *)0x64A);
LABEL_38:
  std::vector<std::wstring>::_Tidy(v35);
LABEL_39:
  std::vector<std::wstring>::_Tidy((__int64 *)&v44);
  return v4;
}
