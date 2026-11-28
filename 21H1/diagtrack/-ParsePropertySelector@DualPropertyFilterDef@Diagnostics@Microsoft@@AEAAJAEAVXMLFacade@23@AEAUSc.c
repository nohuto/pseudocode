/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800EE280
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EB960 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18008C490 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800EF488 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x180200C2C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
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
  _QWORD *v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  unsigned int v18; // esi
  unsigned int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rdx
  int v26; // ebx
  __int64 v27; // r8
  int v28; // eax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  _QWORD *v33; // rax
  int InnerText; // eax
  unsigned int v35; // ebx
  _QWORD *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  _QWORD *v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // eax
  unsigned int v45; // ebx
  int v46[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v47; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v48; // [rsp+40h] [rbp-B8h]
  __int128 v49; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v50[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v51; // [rsp+70h] [rbp-88h]
  unsigned __int64 v52; // [rsp+78h] [rbp-80h]
  _QWORD v53[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v54; // [rsp+90h] [rbp-68h]
  unsigned __int64 v55; // [rsp+98h] [rbp-60h]
  char *v56[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  v51 = 0LL;
  v52 = 7LL;
  LOWORD(v50[0]) = 0;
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
          *((_WORD *)this + 29) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v46, (char **)this + 21);
          *((_WORD *)this + 101) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      v46,
                                      (char **)this + 39);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v10;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v50);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x360,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v50);
        return v14;
      }
      v15 = v50;
      if ( v52 >= 8 )
        v15 = (_QWORD *)v50[0];
      v16 = v51;
      *(_OWORD *)v46 = *(_OWORD *)off_1802CEAE8;
      v17 = 11LL;
      if ( v51 < 0xB )
        v17 = v51;
      if ( !(unsigned int)_o__wcsnicmp(L"propertykey", v15, v17) && v46[2] == v16 )
        break;
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v50);
        return 2277843975LL;
      }
      v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v44);
        std::wstring::_Tidy_deallocate((__int64)v50);
        return v45;
      }
    }
    v18 = 0;
    std::wstring::wstring(v56, word_1802E8084);
    *(_QWORD *)v46 = 0LL;
    while ( 1 )
    {
      v19 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v20 = v19;
      if ( v19 )
      {
        if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v19);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v20;
        }
        if ( v8 > 1 || v18 > 1 )
          goto LABEL_69;
        if ( v18 == 1 )
        {
          if ( v56[2] )
            goto LABEL_19;
LABEL_69:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x394,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return 2277843970LL;
        }
        if ( !v8 )
          goto LABEL_69;
LABEL_19:
        if ( a4 )
        {
          if ( a4 == 1 )
          {
            v21 = 312LL;
            goto LABEL_21;
          }
        }
        else
        {
          v21 = 168LL;
LABEL_21:
          v22 = (_QWORD *)((char *)this + v21);
          if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v21) )
          {
            if ( *v22 == v22[1] && !v18 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x87C5243CLL);
              std::wstring::_Tidy_deallocate((__int64)v56);
              std::wstring::_Tidy_deallocate((__int64)v50);
              return 2277844028LL;
            }
            if ( v18 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(v22, v56);
            if ( v8 == 1 )
              std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v22, v46);
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v56);
        v8 = 0;
        goto LABEL_2;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v50);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v50);
        return v24;
      }
      v25 = v50;
      if ( v52 >= 8 )
        v25 = (_QWORD *)v50[0];
      v26 = v51;
      v47 = *(_OWORD *)&off_1802CEB98;
      v27 = 4LL;
      if ( v51 < 4 )
        v27 = v51;
      v28 = _o__wcsnicmp(L"name", v25, v27);
      if ( !v28 )
        v28 = DWORD2(v47) - v26;
      if ( !v28 )
        break;
      v33 = v50;
      if ( v52 >= 8 )
        v33 = (_QWORD *)v50[0];
      *(_QWORD *)&v48 = v33;
      *((_QWORD *)&v48 + 1) = v51;
      v47 = v48;
      v49 = *(_OWORD *)&off_1802D9C50;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v47) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x387,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return 2277843975LL;
        }
        v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v43;
        }
      }
      else
      {
        v54 = 0LL;
        v55 = 7LL;
        LOWORD(v53[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v53);
        v35 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x377,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v35;
        }
        v36 = v53;
        if ( v55 >= 8 )
          v36 = (_QWORD *)v53[0];
        if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v36, v54, L"*", 1LL) )
        {
          v38 = v37 - 3;
        }
        else
        {
          v39 = v53;
          if ( v55 >= 8 )
            v39 = (_QWORD *)v53[0];
          v38 = (int)_o__wtoi(v39);
        }
        *(_QWORD *)v46 = v38;
        v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x380,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v41;
        }
        ++v8;
LABEL_45:
        std::wstring::_Tidy_deallocate((__int64)v53);
      }
    }
    v54 = 0LL;
    v55 = 7LL;
    LOWORD(v53[0]) = 0;
    v29 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v53);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v29);
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v50);
      return v30;
    }
    std::wstring::operator=((__int64)v56, (__int64)v53);
    v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x371,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v31);
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v50);
      return v32;
    }
    ++v18;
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
