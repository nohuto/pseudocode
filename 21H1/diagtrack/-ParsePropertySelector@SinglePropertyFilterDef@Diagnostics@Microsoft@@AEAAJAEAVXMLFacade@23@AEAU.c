/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EEDC8
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E9B50 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18008C490 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800EF488 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x180200C2C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v16; // rdx
  int v17; // ebx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  int InnerText; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rax
  _QWORD *v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-B8h]
  __int128 v39; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v41; // [rsp+70h] [rbp-88h]
  unsigned __int64 v42; // [rsp+78h] [rbp-80h]
  _QWORD v43[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-68h]
  unsigned __int64 v45; // [rsp+98h] [rbp-60h]
  char *v46[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v41 = 0LL;
  v42 = 7LL;
  LOWORD(v40[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v40);
    v8 = v40;
    if ( v42 >= 8 )
      v8 = (_QWORD *)v40[0];
    v9 = v41;
    *(_OWORD *)v36 = *(_OWORD *)off_1802CEBF8;
    v10 = 11LL;
    if ( v41 < 0xB )
      v10 = v41;
    if ( (unsigned int)_o__wcsnicmp(L"propertykey", v8, v10) || v36[2] != v9 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return 2277843975LL;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v24;
      }
    }
    else
    {
      v11 = 0;
      v12 = 0;
      std::wstring::wstring(v46, word_1802E8084);
      *(_QWORD *)v36 = 0LL;
      while ( 1 )
      {
        v13 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v14 = v13;
        if ( v13 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v40);
        v16 = v40;
        if ( v42 >= 8 )
          v16 = (_QWORD *)v40[0];
        v17 = v41;
        v37 = *(_OWORD *)&off_1802CEC08;
        v18 = 4LL;
        if ( v41 < 4 )
          v18 = v41;
        if ( (unsigned int)_o__wcsnicmp(L"name", v16, v18) || DWORD2(v37) != v17 )
        {
          v25 = v40;
          if ( v42 >= 8 )
            v25 = (_QWORD *)v40[0];
          *(_QWORD *)&v38 = v25;
          *((_QWORD *)&v38 + 1) = v41;
          v37 = v38;
          v39 = *(_OWORD *)&off_1802D9E30;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v39, &v37) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return 2277843975LL;
            }
            v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x260,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v35;
            }
          }
          else
          {
            v44 = 0LL;
            v45 = 7LL;
            LOWORD(v43[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
            v27 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x24D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v27;
            }
            v28 = v43;
            if ( v45 >= 8 )
              v28 = (_QWORD *)v43[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v28, v44, L"*", 1LL) )
            {
              v30 = v29 - 3;
            }
            else
            {
              v31 = v43;
              if ( v45 >= 8 )
                v31 = (_QWORD *)v43[0];
              v30 = (int)_o__wtoi(v31);
            }
            *(_QWORD *)v36 = v30;
            v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x256,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v43);
              std::wstring::_Tidy_deallocate((__int64)v46);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v33;
            }
            ++v12;
            std::wstring::_Tidy_deallocate((__int64)v43);
          }
        }
        else
        {
          v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v46);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x246,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v46);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v20;
          }
          v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x247,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)v46);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v22;
          }
          ++v11;
        }
      }
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v14;
      }
      if ( v11 > 1
        || v12 > 1
        || !v46[2] && v11 == 1
        || *((_QWORD *)this + 22) == *((_QWORD *)this + 23) && !v11
        || !v11 && !v12 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return 2277843970LL;
      }
      if ( v11 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((char *)this + 176, v46);
      if ( v12 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((char *)this + 176, v36);
      std::wstring::_Tidy_deallocate((__int64)v46);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v36, (char **)this + 22);
    std::wstring::_Tidy_deallocate((__int64)v40);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v40);
    return v7;
  }
}
