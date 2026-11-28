/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180174090
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180173520 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015B4FC (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166980 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801AFF68 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  int InnerText; // eax
  unsigned int v21; // ebx
  char *v22; // rcx
  _QWORD *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-D8h] BYREF
  int v33[4]; // [rsp+50h] [rbp-C8h]
  __int128 v34; // [rsp+60h] [rbp-B8h]
  __int128 v35; // [rsp+70h] [rbp-A8h]
  __int64 v36; // [rsp+80h] [rbp-98h]
  _QWORD v37[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v38; // [rsp+98h] [rbp-80h]
  unsigned __int64 v39; // [rsp+A0h] [rbp-78h]
  _QWORD v40[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v42; // [rsp+C0h] [rbp-58h]
  const void *v43[4]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v36 = -2LL;
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v37);
    v8 = v37;
    if ( v39 >= 8 )
      v8 = (_QWORD *)v37[0];
    *(_QWORD *)v33 = v8;
    *(_QWORD *)&v33[2] = v38;
    *(_OWORD *)v30 = *(_OWORD *)v33;
    v31 = *(_OWORD *)&off_1802A1940;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v31, (__int64)v30) )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return 2277843975LL;
      }
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v28);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v29;
      }
    }
    else
    {
      v9 = 0;
      v10 = 0;
      std::wstring::wstring((char *)v43, &pwsz);
      *(_QWORD *)v30 = 0LL;
      while ( 1 )
      {
        v11 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v12 = v11;
        if ( v11 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v37);
        v13 = v37;
        if ( v39 >= 8 )
          v13 = (_QWORD *)v37[0];
        *(_QWORD *)&v34 = v13;
        *((_QWORD *)&v34 + 1) = v38;
        v31 = v34;
        v32 = *(_OWORD *)&off_1802A1950;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v32, (__int64)&v31) )
        {
          v19 = v37;
          if ( v39 >= 8 )
            v19 = (_QWORD *)v37[0];
          *(_QWORD *)&v35 = v19;
          *((_QWORD *)&v35 + 1) = v38;
          v32 = v35;
          v31 = *(_OWORD *)&off_1802A1960;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v31, (__int64)&v32) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return 2277843975LL;
            }
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x260,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v27;
            }
          }
          else
          {
            v41 = 0LL;
            v42 = 7LL;
            LOWORD(v40[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v40);
            v21 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x24D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v21;
            }
            v22 = (char *)v40;
            if ( v42 >= 8 )
              v22 = (char *)v40[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>(v22, v41, (char *)L"*", 1LL) )
            {
              *(_QWORD *)v30 = -2LL;
            }
            else
            {
              v23 = v40;
              if ( v42 >= 8 )
                v23 = (_QWORD *)v40[0];
              *(_QWORD *)v30 = (int)_o__wtoi(v23);
            }
            v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x256,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v40);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v37);
              return v25;
            }
            ++v10;
            std::wstring::_Tidy_deallocate((__int64)v40);
          }
        }
        else
        {
          v14 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v43);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x246,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v14);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v15;
          }
          v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x247,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v37);
            return v18;
          }
          ++v9;
        }
      }
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v11);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v12;
      }
      if ( v9 > 1
        || v10 > 1
        || v9 == 1 && !v43[2]
        || *((_QWORD *)this + 22) == *((_QWORD *)this + 23) && !v9
        || !v9 && !v10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return 2277843970LL;
      }
      if ( v9 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((__int64)this + 176, v43);
      if ( v10 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
          (__int64)this + 176,
          (__int64 *)v30);
      std::wstring::_Tidy_deallocate((__int64)v43);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                        v30,
                                        (char *)this + 176);
    std::wstring::_Tidy_deallocate((__int64)v37);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v37);
    return v7;
  }
}
