/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800A74F0
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A4BD0 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18001D770 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180037C84 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180050440 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180051334 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800535D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800A86F8 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1801FF61C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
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
  const char *v11; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  char **v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rax
  _QWORD *v24; // rbx
  int v25; // eax
  unsigned int v26; // ebx
  char **v27; // rdx
  int v28; // ebx
  __int64 v29; // r8
  int v30; // eax
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  char **v35; // rax
  int InnerText; // eax
  unsigned int v37; // ebx
  char **v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rax
  char **v41; // rcx
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  int v48[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v49; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v50; // [rsp+40h] [rbp-B8h]
  __int128 v51; // [rsp+50h] [rbp-A8h] BYREF
  char *v52[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v53; // [rsp+70h] [rbp-88h]
  unsigned __int64 v54; // [rsp+78h] [rbp-80h]
  char *v55[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-68h]
  unsigned __int64 v57; // [rsp+98h] [rbp-60h]
  char *v58[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52[0]) = 0;
  try
  {
    while ( 1 )
    {
LABEL_2:
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_WORD *)this + 29) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v48, (char **)this + 21);
          *((_WORD *)this + 101) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      v48,
                                      (char **)this + 39);
          std::wstring::_Tidy_deallocate(v52);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate(v52);
          return v10;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v52);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x360,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate(v52);
        return v14;
      }
      v15 = v52;
      if ( v54 >= 8 )
        v15 = (char **)v52[0];
      v16 = v53;
      *(_OWORD *)v48 = *(_OWORD *)off_1802D07F8;
      v17 = 11LL;
      if ( v53 < 0xB )
        v17 = v53;
      if ( !(unsigned int)_o__wcsnicmp(L"propertykey", v15, v17) && v48[2] == v16 )
        break;
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate(v52);
        return 2277843975LL;
      }
      v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v47 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v46);
        std::wstring::_Tidy_deallocate(v52);
        return v47;
      }
    }
    v20 = 0;
    std::wstring::wstring(v58, word_1802EF930, v18, v19);
    *(_QWORD *)v48 = 0LL;
    while ( 1 )
    {
      v21 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v22 = v21;
      if ( v21 )
      {
        if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v21);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return v22;
        }
        if ( v8 > 1 || v20 > 1 )
          goto LABEL_69;
        if ( v20 == 1 )
        {
          if ( v58[2] )
            goto LABEL_19;
LABEL_69:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x394,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return 2277843970LL;
        }
        if ( !v8 )
          goto LABEL_69;
LABEL_19:
        if ( a4 )
        {
          if ( a4 == 1 )
          {
            v23 = 312LL;
            goto LABEL_21;
          }
        }
        else
        {
          v23 = 168LL;
LABEL_21:
          v24 = (_QWORD *)((char *)this + v23);
          if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v23) )
          {
            if ( *v24 == v24[1] && !v20 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x87C5243CLL);
              std::wstring::_Tidy_deallocate(v58);
              std::wstring::_Tidy_deallocate(v52);
              return 2277844028LL;
            }
            if ( v20 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(v24, v58);
            if ( v8 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v24, v48);
          }
        }
        std::wstring::_Tidy_deallocate(v58);
        v8 = 0;
        goto LABEL_2;
      }
      v25 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v52);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate(v58);
        std::wstring::_Tidy_deallocate(v52);
        return v26;
      }
      v27 = v52;
      if ( v54 >= 8 )
        v27 = (char **)v52[0];
      v28 = v53;
      v49 = *(_OWORD *)&off_1802D0858;
      v29 = 4LL;
      if ( v53 < 4 )
        v29 = v53;
      v30 = _o__wcsnicmp(L"name", v27, v29);
      if ( !v30 )
        v30 = DWORD2(v49) - v28;
      if ( !v30 )
        break;
      v35 = v52;
      if ( v54 >= 8 )
        v35 = (char **)v52[0];
      *(_QWORD *)&v50 = v35;
      *((_QWORD *)&v50 + 1) = v53;
      v49 = v50;
      v51 = *(_OWORD *)&off_1802DCF90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v51, &v49) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x387,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return 2277843975LL;
        }
        v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v44);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return v45;
        }
      }
      else
      {
        v56 = 0LL;
        v57 = 7LL;
        LOWORD(v55[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v55);
        v37 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x377,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate(v55);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return v37;
        }
        v38 = v55;
        if ( v57 >= 8 )
          v38 = (char **)v55[0];
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v38, v56, L"*", 1LL) )
        {
          v40 = v39 - 3;
        }
        else
        {
          v41 = v55;
          if ( v57 >= 8 )
            v41 = (char **)v55[0];
          v40 = (int)_o__wtoi(v41);
        }
        *(_QWORD *)v48 = v40;
        v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x380,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate(v55);
          std::wstring::_Tidy_deallocate(v58);
          std::wstring::_Tidy_deallocate(v52);
          return v43;
        }
        ++v8;
LABEL_45:
        std::wstring::_Tidy_deallocate(v55);
      }
    }
    v56 = 0LL;
    v57 = 7LL;
    LOWORD(v55[0]) = 0;
    v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v55);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v31);
      std::wstring::_Tidy_deallocate(v55);
      std::wstring::_Tidy_deallocate(v58);
      std::wstring::_Tidy_deallocate(v52);
      return v32;
    }
    std::wstring::operator=((__int64)v58, (__int64)v55);
    v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x371,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v33);
      std::wstring::_Tidy_deallocate(v55);
      std::wstring::_Tidy_deallocate(v58);
      std::wstring::_Tidy_deallocate(v52);
      return v34;
    }
    ++v20;
    goto LABEL_45;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v11);
  }
  return result;
}
