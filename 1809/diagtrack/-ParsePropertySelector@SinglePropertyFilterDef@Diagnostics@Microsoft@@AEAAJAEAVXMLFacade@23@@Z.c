/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18016DFA0
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016D540 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015A00C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016143C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B1B18 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2)
{
  unsigned int Element; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // r14d
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  int InnerText; // eax
  unsigned int v20; // ebx
  char *v21; // rcx
  __int64 v22; // r8
  const WCHAR *v23; // rdx
  signed __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  int v29[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v30; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-D8h] BYREF
  int v32[4]; // [rsp+50h] [rbp-C8h]
  __int128 v33; // [rsp+60h] [rbp-B8h]
  __int128 v34; // [rsp+70h] [rbp-A8h]
  __int64 v35; // [rsp+80h] [rbp-98h]
  _QWORD v36[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v37; // [rsp+98h] [rbp-80h]
  unsigned __int64 v38; // [rsp+A0h] [rbp-78h]
  _QWORD v39[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v41; // [rsp+C0h] [rbp-58h]
  __int64 v42[4]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v35 = -2LL;
  v37 = 0LL;
  v38 = 7LL;
  LOWORD(v36[0]) = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v5 = Element;
      if ( Element )
        break;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v36);
      v6 = v36;
      if ( v38 >= 8 )
        v6 = (_QWORD *)v36[0];
      *(_QWORD *)v32 = v6;
      *(_QWORD *)&v32[2] = v37;
      *(_OWORD *)v29 = *(_OWORD *)v32;
      v30 = *(_OWORD *)&off_1802705E0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, v29) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x279,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return 2147944010LL;
      }
      v7 = 0;
      v8 = 0;
      std::wstring::wstring((char *)v42, &pwsz);
      *(_QWORD *)v29 = 0LL;
      while ( 1 )
      {
        v9 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v10 = v9;
        if ( v9 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v36);
        v11 = v36;
        if ( v38 >= 8 )
          v11 = (_QWORD *)v36[0];
        *(_QWORD *)&v33 = v11;
        *((_QWORD *)&v33 + 1) = v37;
        v30 = v33;
        v31 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v30) )
        {
          v18 = v36;
          if ( v38 >= 8 )
            v18 = (_QWORD *)v36[0];
          *(_QWORD *)&v34 = v18;
          *((_QWORD *)&v34 + 1) = v37;
          v31 = v34;
          v30 = *(_OWORD *)&off_1802705D0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x25D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return 2147944010LL;
          }
          v40 = 0LL;
          v41 = 7LL;
          LOWORD(v39[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v39);
          v20 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x24E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v20;
          }
          v21 = (char *)v39;
          if ( v41 >= 8 )
            v21 = (char *)v39[0];
          if ( v40 == 1 )
          {
            v22 = 1LL;
            v23 = L"*";
            v24 = v21 - (char *)L"*";
            while ( *(const WCHAR *)((char *)v23 + v24) == *v23 )
            {
              ++v23;
              if ( !--v22 )
              {
                v25 = -2LL;
                goto LABEL_31;
              }
            }
          }
          v26 = v39;
          if ( v41 >= 8 )
            v26 = (_QWORD *)v39[0];
          v25 = (int)_o__wtoi(v26);
LABEL_31:
          *(_QWORD *)v29 = v25;
          v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x257,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v28;
          }
          ++v8;
          std::wstring::_Tidy_deallocate((__int64)v39);
        }
        else
        {
          v12 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v42);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x247,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v12);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v13;
          }
          v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x248,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v16);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v17;
          }
          ++v7;
        }
      }
      if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x261,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v9);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return v10;
      }
      if ( v7 > 1 || v8 > 1 || v7 == 1 && !v42[2] )
      {
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x268,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return 2147944010LL;
      }
      if ( *((_QWORD *)this + 22) == *((_QWORD *)this + 23) )
      {
        if ( !v7 )
          goto LABEL_50;
LABEL_44:
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((__int64)this + 176, v42);
        goto LABEL_45;
      }
      if ( v7 )
        goto LABEL_44;
      if ( !v8 )
        goto LABEL_50;
LABEL_45:
      if ( v8 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
          (__int64)this + 176,
          (__int64 *)v29);
      std::wstring::_Tidy_deallocate((__int64)v42);
    }
    if ( ((Element + 0x80000000) & 0x80000000) != 0 || Element == -2147024270 )
    {
      *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                          v29,
                                          (char *)this + 176);
      std::wstring::_Tidy_deallocate((__int64)v36);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v36);
      result = v5;
    }
  }
  catch ( ... )
  {
    v29[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x282,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
               v14);
    std::wstring::_Tidy_deallocate((__int64)v36);
    return (unsigned int)v29[0];
  }
  return result;
}
