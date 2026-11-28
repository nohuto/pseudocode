/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x18016A5E8
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180169390 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015B93C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166D80 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B0358 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        int a4)
{
  unsigned int v8; // r14d
  unsigned int Element; // eax
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rax
  unsigned int v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  int InnerText; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  _QWORD *v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  char *v29; // rcx
  _QWORD *v30; // rcx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rax
  _QWORD *v38; // rbx
  int v39[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v40; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+40h] [rbp-D8h] BYREF
  int v42[4]; // [rsp+50h] [rbp-C8h]
  __int128 v43; // [rsp+60h] [rbp-B8h]
  __int128 v44; // [rsp+70h] [rbp-A8h]
  __int64 v45; // [rsp+80h] [rbp-98h]
  _QWORD v46[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v47; // [rsp+98h] [rbp-80h]
  unsigned __int64 v48; // [rsp+A0h] [rbp-78h]
  _QWORD v49[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v51; // [rsp+C0h] [rbp-58h]
  __int128 v52; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v45 = -2LL;
  v8 = 0;
  v47 = 0LL;
  v48 = 7LL;
  LOWORD(v46[0]) = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v46);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x360,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return v12;
      }
      v15 = v46;
      if ( v48 >= 8 )
        v15 = (_QWORD *)v46[0];
      *(_QWORD *)v42 = v15;
      *(_QWORD *)&v42[2] = v47;
      *(_OWORD *)v39 = *(_OWORD *)v42;
      v40 = *(_OWORD *)&off_18029D1F0;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v40, (__int64)v39) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return 2277843975LL;
        }
        v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3BD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v36;
        }
      }
      else
      {
        v16 = 0;
        std::wstring::wstring((char *)&v52, &pwsz);
        *(_QWORD *)v39 = 0LL;
        while ( 1 )
        {
          v17 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
          v18 = v17;
          if ( v17 )
            break;
          v19 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v46);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v20;
          }
          v21 = v46;
          if ( v48 >= 8 )
            v21 = (_QWORD *)v46[0];
          *(_QWORD *)&v43 = v21;
          *((_QWORD *)&v43 + 1) = v47;
          v40 = v43;
          v41 = *(_OWORD *)&off_18029D200;
          if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v41, (__int64)&v40) )
          {
            v50 = 0LL;
            v51 = 7LL;
            LOWORD(v49[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
            v23 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x36F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return v23;
            }
            std::wstring::operator=(&v52, (__int64)v49);
            v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x371,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return v25;
            }
            ++v16;
            goto LABEL_35;
          }
          v26 = v46;
          if ( v48 >= 8 )
            v26 = (_QWORD *)v46[0];
          *(_QWORD *)&v44 = v26;
          *((_QWORD *)&v44 + 1) = v47;
          v41 = v44;
          v40 = *(_OWORD *)&off_18029D1D0;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v40, (__int64)&v41) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x387,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return 2277843975LL;
            }
            v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x38A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return v34;
            }
          }
          else
          {
            v50 = 0LL;
            v51 = 7LL;
            LOWORD(v49[0]) = 0;
            v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x377,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return v28;
            }
            v29 = (char *)v49;
            if ( v51 >= 8 )
              v29 = (char *)v49[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>(v29, v50, (char *)L"*", 1LL) )
            {
              *(_QWORD *)v39 = -2LL;
            }
            else
            {
              v30 = v49;
              if ( v51 >= 8 )
                v30 = (_QWORD *)v49[0];
              *(_QWORD *)v39 = (int)_o__wtoi(v30);
            }
            v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x380,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return v32;
            }
            ++v8;
LABEL_35:
            std::wstring::_Tidy_deallocate((__int64)v49);
          }
        }
        if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v17);
          std::wstring::_Tidy_deallocate((__int64)&v52);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v18;
        }
        if ( v8 > 1 || v16 > 1 )
          goto LABEL_47;
        if ( v16 != 1 )
        {
          if ( v8 )
            goto LABEL_57;
LABEL_47:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x394,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)&v52);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return 2277843970LL;
        }
        if ( !v53 )
          goto LABEL_47;
LABEL_57:
        if ( !a4 )
        {
          v37 = 168LL;
          goto LABEL_61;
        }
        if ( a4 == 1 )
        {
          v37 = 312LL;
LABEL_61:
          v38 = (_QWORD *)((char *)this + v37);
          if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v37) )
          {
            if ( *v38 == v38[1] && !v16 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x87C5243CLL);
              std::wstring::_Tidy_deallocate((__int64)&v52);
              std::wstring::_Tidy_deallocate((__int64)v46);
              return 2277844028LL;
            }
            if ( v16 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(
                (__int64)v38,
                (const void **)&v52);
            if ( v8 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
                (__int64)v38,
                (__int64 *)v39);
          }
        }
        std::wstring::_Tidy_deallocate((__int64)&v52);
        v8 = 0;
      }
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                          v39,
                                          (char *)this + 168);
      *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                           v39,
                                           (char *)this + 312);
      std::wstring::_Tidy_deallocate((__int64)v46);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v46);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v13);
  }
  return result;
}
