/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18011A534
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18003E558 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x18011841C (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x18011A35C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(
        Microsoft::Diagnostics::TransitionDef *this,
        wchar_t *a2)
{
  __int64 v2; // r14
  __int64 v3; // r13
  unsigned int v4; // edi
  wchar_t *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  char v8; // r12
  char v9; // r15
  _QWORD *v10; // rsi
  bool v11; // bl
  unsigned __int64 v12; // r8
  bool v13; // bl
  bool v14; // bl
  bool v15; // bl
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int16 v19; // [rsp+20h] [rbp-69h] BYREF
  Microsoft::Diagnostics::TransitionDef *v20; // [rsp+28h] [rbp-61h]
  __int128 v21; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+40h] [rbp-49h]
  __int64 v23[3]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  _QWORD v27[4]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v26 = -2LL;
  v20 = this;
  Microsoft::Diagnostics::Utils::String::Split(&v24, a2, L"|");
  v2 = v24;
  v3 = v25;
  v4 = 0;
  if ( v24 == v25 )
    goto LABEL_26;
  while ( 1 )
  {
    v5 = (wchar_t *)v2;
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v5 = *(wchar_t **)v2;
    Microsoft::Diagnostics::Utils::String::Split(v23, v5, L"=");
    v6 = v23[0];
    if ( (v23[1] - v23[0]) >> 5 != 2 || !*(_QWORD *)(v23[0] + 48) )
      break;
    if ( *(_QWORD *)(v23[0] + 24) >= 8uLL )
      v6 = *(_QWORD *)v23[0];
    v7 = _o__wcstoui64(v6, 0LL, 0LL);
    v8 = v7;
    if ( v7 >= 0x20 )
    {
      v17 = 504LL;
      goto LABEL_24;
    }
    v9 = 1;
    v10 = (_QWORD *)(v23[0] + 32);
    std::wstring::wstring((char *)v27, L"_firstOf:");
    v11 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v27);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( v11 )
    {
      v9 = 0;
      v12 = 9LL;
    }
    else
    {
      std::wstring::wstring((char *)v27, L"_lastOf:");
      v13 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v27);
      std::wstring::_Tidy_deallocate((__int64)v27);
      if ( v13 )
      {
        v9 = 1;
        v12 = 8LL;
      }
      else
      {
        std::wstring::wstring((char *)v27, L"_commaList:");
        v14 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v27);
        std::wstring::_Tidy_deallocate((__int64)v27);
        if ( v14 )
        {
          v9 = 2;
          v12 = 11LL;
        }
        else
        {
          std::wstring::wstring((char *)v27, L"_pipeList:");
          v15 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v27);
          std::wstring::_Tidy_deallocate((__int64)v27);
          if ( !v15 )
            goto LABEL_18;
          v9 = 3;
          v12 = 10LL;
        }
      }
    }
    v16 = std::wstring::substr(v10, (__int64)v27, v12, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(v10, v16);
    std::wstring::_Tidy_deallocate((__int64)v27);
LABEL_18:
    v21 = 0LL;
    v22 = 0LL;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v10, (__int64)&v21) )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             540LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
             (const char *)0x64A);
      std::vector<ValueTypePair>::_Tidy(&v21);
      goto LABEL_25;
    }
    LOBYTE(v19) = v8;
    HIBYTE(v19) = v9;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      (__int64 *)v20 + 10,
      (__int64)&v21,
      &v19);
    std::vector<ValueTypePair>::_Tidy(&v21);
    std::vector<std::wstring>::_Tidy((__int64)v23);
    v2 += 32LL;
    if ( v2 == v3 )
      goto LABEL_26;
  }
  v17 = 498LL;
LABEL_24:
  v4 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v17,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
         (const char *)0x64A);
LABEL_25:
  std::vector<std::wstring>::_Tidy((__int64)v23);
LABEL_26:
  std::vector<std::wstring>::_Tidy((__int64)&v24);
  return v4;
}
