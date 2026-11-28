/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015E874
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015D550 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180063760 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009BEF8 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x18015B8DC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015CAD0 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(__int64 a1, __int128 *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r13
  unsigned int v4; // ebx
  __int128 v5; // xmm6
  _QWORD *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  char v9; // r12
  char v10; // r15
  wchar_t *v11; // rdi
  wchar_t *v12; // rcx
  wchar_t *v13; // r14
  __int64 v14; // rax
  bool v15; // al
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  bool v19; // al
  __int64 v20; // rax
  bool v21; // al
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int16 v27; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int128 v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h]
  wchar_t *v35[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-50h]
  __int128 v37; // [rsp+C0h] [rbp-40h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+F0h] [rbp-10h]
  __int128 v41; // [rsp+100h] [rbp+0h]
  __int128 v42; // [rsp+110h] [rbp+10h]
  _QWORD *v43; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v44; // [rsp+128h] [rbp+28h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  __int128 v46[2]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v45 = -2LL;
  v32 = a1;
  *(_QWORD *)&v29 = L"|";
  *((_QWORD *)&v29 + 1) = 1LL;
  v31 = v29;
  v30 = *a2;
  Microsoft::Diagnostics::Utils::String::Split((__int64)&v43, (__int64)&v30, (__int64)&v31);
  v2 = v43;
  v3 = v44;
  v4 = 0;
  if ( v43 == v44 )
    goto LABEL_37;
  *(_QWORD *)&v29 = L"=";
  *((_QWORD *)&v29 + 1) = 1LL;
  v5 = v29;
  while ( 1 )
  {
    v28 = v5;
    v6 = v2;
    if ( v2[3] >= 8uLL )
      v6 = (_QWORD *)*v2;
    *(_QWORD *)&v29 = v6;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v6 + v7) );
    *((_QWORD *)&v29 + 1) = v7;
    v46[0] = v29;
    Microsoft::Diagnostics::Utils::String::Split((__int64)v35, (__int64)v46, (__int64)&v28);
    if ( ((char *)v35[1] - (char *)v35[0]) >> 5 != 2 || !*((_QWORD *)v35[0] + 6) )
      break;
    v8 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v35[0]);
    v9 = v8;
    if ( v8 >= 0x20 )
    {
      v25 = 736LL;
      goto LABEL_35;
    }
    v10 = 1;
    v11 = v35[0] + 16;
    *(_QWORD *)&v36 = L"_firstOf:";
    *((_QWORD *)&v36 + 1) = 9LL;
    v46[0] = v36;
    v12 = v35[0] + 16;
    if ( *((_QWORD *)v35[0] + 7) >= 8uLL )
      v12 = *(wchar_t **)v11;
    v13 = v35[0] + 24;
    v14 = *((_QWORD *)v35[0] + 6);
    *(_QWORD *)&v37 = v12;
    *((_QWORD *)&v37 + 1) = v14;
    v28 = v37;
    v15 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v46);
    v16 = (__int64)v11;
    if ( v15 )
    {
      v10 = 0;
      v17 = 9LL;
LABEL_26:
      v23 = std::wstring::substr(v16, v46, v17);
      std::wstring::operator=(v11, (__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v46);
      goto LABEL_27;
    }
    *(_QWORD *)&v38 = L"_lastOf:";
    *((_QWORD *)&v38 + 1) = 8LL;
    v46[0] = v38;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v16 = *(_QWORD *)v11;
    v18 = *(_QWORD *)v13;
    *(_QWORD *)&v39 = v16;
    *((_QWORD *)&v39 + 1) = v18;
    v28 = v39;
    v19 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v46);
    v16 = (__int64)v11;
    if ( v19 )
    {
      v10 = 1;
      v17 = 8LL;
      goto LABEL_26;
    }
    *(_QWORD *)&v40 = L"_commaList:";
    *((_QWORD *)&v40 + 1) = 11LL;
    v46[0] = v40;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v16 = *(_QWORD *)v11;
    v20 = *(_QWORD *)v13;
    *(_QWORD *)&v41 = v16;
    *((_QWORD *)&v41 + 1) = v20;
    v28 = v41;
    v21 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v46);
    v16 = (__int64)v11;
    if ( v21 )
    {
      v10 = 2;
      v17 = 11LL;
      goto LABEL_26;
    }
    *(_QWORD *)&v42 = L"_pipeList:";
    *((_QWORD *)&v42 + 1) = 10LL;
    v46[0] = v42;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v16 = *(_QWORD *)v11;
    v22 = *(_QWORD *)v13;
    *(_QWORD *)&v30 = v16;
    *((_QWORD *)&v30 + 1) = v22;
    v28 = v30;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, v46) )
    {
      v10 = 3;
      v17 = 10LL;
      v16 = (__int64)v11;
      goto LABEL_26;
    }
LABEL_27:
    v33 = 0LL;
    v34 = 0LL;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(wchar_t **)v11;
    v24 = *(_QWORD *)v13;
    *(_QWORD *)&v31 = v11;
    *((_QWORD *)&v31 + 1) = v24;
    v46[0] = v31;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector((__int16 **)v46, (__int64)&v33) )
    {
      v4 = -2017123284;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x304,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
        (const char *)0x87C5242CLL);
      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v33);
      goto LABEL_36;
    }
    LOBYTE(v27) = v9;
    HIBYTE(v27) = v10;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      v32 + 104,
      (__int64)&v33,
      &v27);
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v33);
    std::vector<std::wstring>::_Tidy((__int64 *)v35);
    v2 += 4;
    if ( v2 == v3 )
      goto LABEL_37;
  }
  v25 = 730LL;
LABEL_35:
  v4 = -2017123285;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
    (const char *)0x87C5242BLL);
LABEL_36:
  std::vector<std::wstring>::_Tidy((__int64 *)v35);
LABEL_37:
  std::vector<std::wstring>::_Tidy((__int64 *)&v43);
  return v4;
}
