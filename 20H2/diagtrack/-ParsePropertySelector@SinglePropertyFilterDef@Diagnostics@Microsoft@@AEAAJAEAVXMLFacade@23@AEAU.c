/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A8038
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A2D60 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18001D770 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180037C84 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180050440 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180051334 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800535D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800A86F8 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1801FF61C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  char **v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // esi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // ebx
  char **v18; // rdx
  int v19; // ebx
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  char **v27; // rax
  int InnerText; // eax
  unsigned int v29; // ebx
  char **v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rax
  char **v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  int v38[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v40; // [rsp+40h] [rbp-B8h]
  __int128 v41; // [rsp+50h] [rbp-A8h] BYREF
  char *v42[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp-88h]
  unsigned __int64 v44; // [rsp+78h] [rbp-80h]
  char *v45[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-68h]
  unsigned __int64 v47; // [rsp+98h] [rbp-60h]
  char *v48[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v43 = 0LL;
  v44 = 7LL;
  LOWORD(v42[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v42);
    v8 = v42;
    if ( v44 >= 8 )
      v8 = (char **)v42[0];
    v9 = v43;
    *(_OWORD *)v38 = *(_OWORD *)off_1802D0868;
    v10 = 11LL;
    if ( v43 < 0xB )
      v10 = v43;
    if ( (unsigned int)_o__wcsnicmp(L"propertykey", v8, v10) || v38[2] != v9 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate(v42);
        return 2277843975LL;
      }
      v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate(v42);
        return v26;
      }
    }
    else
    {
      v13 = 0;
      v14 = 0;
      std::wstring::wstring(v48, word_1802EF930, v11, v12);
      *(_QWORD *)v38 = 0LL;
      while ( 1 )
      {
        v15 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v16 = v15;
        if ( v15 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v42);
        v18 = v42;
        if ( v44 >= 8 )
          v18 = (char **)v42[0];
        v19 = v43;
        v39 = *(_OWORD *)&off_1802D0878;
        v20 = 4LL;
        if ( v43 < 4 )
          v20 = v43;
        if ( (unsigned int)_o__wcsnicmp(L"name", v18, v20) || DWORD2(v39) != v19 )
        {
          v27 = v42;
          if ( v44 >= 8 )
            v27 = (char **)v42[0];
          *(_QWORD *)&v40 = v27;
          *((_QWORD *)&v40 + 1) = v43;
          v39 = v40;
          v41 = *(_OWORD *)&off_1802DD170;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v41, &v39) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate(v48);
              std::wstring::_Tidy_deallocate(v42);
              return 2277843975LL;
            }
            v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x260,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy_deallocate(v48);
              std::wstring::_Tidy_deallocate(v42);
              return v37;
            }
          }
          else
          {
            v46 = 0LL;
            v47 = 7LL;
            LOWORD(v45[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v45);
            v29 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x24D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate(v45);
              std::wstring::_Tidy_deallocate(v48);
              std::wstring::_Tidy_deallocate(v42);
              return v29;
            }
            v30 = v45;
            if ( v47 >= 8 )
              v30 = (char **)v45[0];
            if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v30, v46, L"*", 1LL) )
            {
              v32 = v31 - 3;
            }
            else
            {
              v33 = v45;
              if ( v47 >= 8 )
                v33 = (char **)v45[0];
              v32 = (int)_o__wtoi(v33);
            }
            *(_QWORD *)v38 = v32;
            v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x256,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate(v45);
              std::wstring::_Tidy_deallocate(v48);
              std::wstring::_Tidy_deallocate(v42);
              return v35;
            }
            ++v14;
            std::wstring::_Tidy_deallocate(v45);
          }
        }
        else
        {
          v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v48);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x246,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate(v48);
            std::wstring::_Tidy_deallocate(v42);
            return v22;
          }
          v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x247,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate(v48);
            std::wstring::_Tidy_deallocate(v42);
            return v24;
          }
          ++v13;
        }
      }
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v15);
        std::wstring::_Tidy_deallocate(v48);
        std::wstring::_Tidy_deallocate(v42);
        return v16;
      }
      if ( v13 > 1
        || v14 > 1
        || !v48[2] && v13 == 1
        || *((_QWORD *)this + 22) == *((_QWORD *)this + 23) && !v13
        || !v13 && !v14 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate(v48);
        std::wstring::_Tidy_deallocate(v42);
        return 2277843970LL;
      }
      if ( v13 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((char *)this + 176, v48);
      if ( v14 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((char *)this + 176, v38);
      std::wstring::_Tidy_deallocate(v48);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v38, (char **)this + 22);
    std::wstring::_Tidy_deallocate(v42);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate(v42);
    return v7;
  }
}
