/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@K@Z @ 0x180164A28
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180163990 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015A00C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016143C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B1B18 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        int a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int InnerText; // eax
  unsigned int v26; // ebx
  char *v27; // rcx
  __int64 v28; // r8
  const WCHAR *v29; // rdx
  signed __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rax
  _QWORD *v36; // rbx
  int v37[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v39; // [rsp+40h] [rbp-D8h] BYREF
  int v40[4]; // [rsp+50h] [rbp-C8h]
  __int128 v41; // [rsp+60h] [rbp-B8h]
  __int128 v42; // [rsp+70h] [rbp-A8h]
  __int64 v43; // [rsp+80h] [rbp-98h]
  _QWORD v44[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v45; // [rsp+98h] [rbp-80h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-78h]
  _QWORD v47[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v49; // [rsp+C0h] [rbp-58h]
  __int128 v50; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v43 = -2LL;
  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44[0]) = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v44);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return v9;
      }
      v12 = v44;
      if ( v46 >= 8 )
        v12 = (_QWORD *)v44[0];
      *(_QWORD *)v40 = v12;
      *(_QWORD *)&v40[2] = v45;
      *(_OWORD *)v37 = *(_OWORD *)v40;
      v38 = *(_OWORD *)&off_1802705E0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, v37) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return 2147944010LL;
      }
      v13 = 0;
      v14 = 0;
      std::wstring::wstring((char *)&v50, &pwsz);
      *(_QWORD *)v37 = 0LL;
      while ( 1 )
      {
        v15 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v16 = v15;
        if ( v15 )
          break;
        v17 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v44);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x368,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)&v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return v18;
        }
        v19 = v44;
        if ( v46 >= 8 )
          v19 = (_QWORD *)v44[0];
        *(_QWORD *)&v41 = v19;
        *((_QWORD *)&v41 + 1) = v45;
        v38 = v41;
        v39 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v39, &v38) )
        {
          v24 = v44;
          if ( v46 >= 8 )
            v24 = (_QWORD *)v44[0];
          *(_QWORD *)&v42 = v24;
          *((_QWORD *)&v42 + 1) = v45;
          v39 = v42;
          v38 = *(_OWORD *)&off_1802705D0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v39) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x384,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)&v50);
            std::wstring::_Tidy_deallocate((__int64)v44);
            return 2147944010LL;
          }
          v48 = 0LL;
          v49 = 7LL;
          LOWORD(v47[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v47);
          v26 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x375,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)&v50);
            std::wstring::_Tidy_deallocate((__int64)v44);
            return v26;
          }
          v27 = (char *)v47;
          if ( v49 >= 8 )
            v27 = (char *)v47[0];
          if ( v48 == 1 )
          {
            v28 = 1LL;
            v29 = L"*";
            v30 = v27 - (char *)L"*";
            while ( *(const WCHAR *)((char *)v29 + v30) == *v29 )
            {
              ++v29;
              if ( !--v28 )
              {
                v31 = -2LL;
                goto LABEL_35;
              }
            }
          }
          v32 = v47;
          if ( v49 >= 8 )
            v32 = (_QWORD *)v47[0];
          v31 = (int)_o__wtoi(v32);
LABEL_35:
          *(_QWORD *)v37 = v31;
          v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)&v50);
            std::wstring::_Tidy_deallocate((__int64)v44);
            return v34;
          }
          ++v14;
          std::wstring::_Tidy_deallocate((__int64)v47);
        }
        else
        {
          v48 = 0LL;
          v49 = 7LL;
          LOWORD(v47[0]) = 0;
          v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v47);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)&v50);
            std::wstring::_Tidy_deallocate((__int64)v44);
            return v21;
          }
          std::wstring::operator=(&v50, (__int64)v47);
          v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)&v50);
            std::wstring::_Tidy_deallocate((__int64)v44);
            return v23;
          }
          ++v13;
          std::wstring::_Tidy_deallocate((__int64)v47);
        }
      }
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x388,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)v15);
        std::wstring::_Tidy_deallocate((__int64)&v50);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return v16;
      }
      if ( v14 > 1 || v13 > 1 )
      {
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)&v50);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return 2147944010LL;
      }
      if ( v13 == 1 )
      {
        if ( !v51 )
          goto LABEL_46;
      }
      else if ( !v14 )
      {
        goto LABEL_46;
      }
      if ( a3 )
      {
        if ( a3 != 1 )
          goto LABEL_65;
        v35 = 312LL;
      }
      else
      {
        v35 = 168LL;
      }
      v36 = (_QWORD *)((char *)this + v35);
      if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v35) )
      {
        if ( *v36 == v36[1] && !v13 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)&v50);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return 2147944010LL;
        }
        if ( v13 == 1 )
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((__int64)v36, (__int64 *)&v50);
        if ( v14 == 1 )
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
            (__int64)v36,
            (__int64 *)v37);
      }
LABEL_65:
      std::wstring::_Tidy_deallocate((__int64)&v50);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                          v37,
                                          (char *)this + 168);
      *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                           v37,
                                           (char *)this + 312);
      std::wstring::_Tidy_deallocate((__int64)v44);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v44);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v10);
  }
  return result;
}
