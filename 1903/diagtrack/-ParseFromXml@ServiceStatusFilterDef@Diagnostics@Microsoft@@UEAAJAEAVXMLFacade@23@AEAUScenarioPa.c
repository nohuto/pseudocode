/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180171F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ParseFromXml(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // ax
  __int64 v13; // rax
  const void *v14; // r11
  unsigned int Element; // r14d
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // r14d
  const char *v19; // r9
  __int64 result; // rax
  int v21; // eax
  unsigned int v22; // r14d
  int v23; // r12d
  _QWORD *v24; // rax
  int InnerText; // eax
  unsigned int v26; // r14d
  int v27; // eax
  unsigned int v28; // r14d
  _QWORD *v29; // rax
  int v30; // eax
  unsigned int v31; // r14d
  int v32; // eax
  unsigned int v33; // r14d
  int v34; // r13d
  int v35; // eax
  unsigned int v36; // r14d
  int v37; // [rsp+20h] [rbp-F8h]
  _QWORD *v38; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v39; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+40h] [rbp-D8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v41; // [rsp+50h] [rbp-C8h]
  __int128 v42; // [rsp+60h] [rbp-B8h]
  __int128 v43; // [rsp+70h] [rbp-A8h]
  __int128 v44; // [rsp+80h] [rbp-98h]
  __int64 v45; // [rsp+90h] [rbp-88h]
  _QWORD v46[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v48; // [rsp+B0h] [rbp-68h]
  wchar_t v49[8]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-50h]
  __int64 v51; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v45 = -2LL;
  v41 = a3;
  v6 = *((unsigned __int16 *)this + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  1052LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  a4);
                __debugbreak();
              }
              v12 = 11;
            }
            else
            {
              v12 = 10;
            }
          }
          else
          {
            v12 = 9;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 7;
      }
    }
    else
    {
      v12 = 6;
    }
  }
  else
  {
    v12 = 5;
  }
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v38, (_QWORD *)a3 + 14, v12);
    v13 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v38);
    std::wstring::assign((char *)(v13 + 8), v14, *((_QWORD *)this + 5));
    v23 = 0;
    v37 = 0;
    v34 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          if ( v23 == 1 && v37 == 1 && v34 == 1 )
          {
            if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
              *((_BYTE *)this + 89) = 0;
            (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v38);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x130,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)0x87C52402LL);
            return 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)Element);
          return Element;
        }
      }
      v47 = 0LL;
      v48 = 7LL;
      LOWORD(v46[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v46);
      v16 = v46;
      if ( v48 >= 8 )
        v16 = (_QWORD *)v46[0];
      *(_QWORD *)&v42 = v16;
      *((_QWORD *)&v42 + 1) = v47;
      v39 = v42;
      v40 = *(_OWORD *)&off_18029D730;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v40, (__int64)&v39) )
      {
        v24 = v46;
        if ( v48 >= 8 )
          v24 = (_QWORD *)v46[0];
        *(_QWORD *)&v43 = v24;
        *((_QWORD *)&v43 + 1) = v47;
        v40 = v43;
        v39 = *(_OWORD *)&off_18029D740;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v39, (__int64)&v40) )
        {
          v50 = 0LL;
          v51 = 7LL;
          v49[0] = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
          v26 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v26;
          }
          *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v49) > 0;
          v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x112,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v28;
          }
          ++v37;
LABEL_42:
          std::wstring::_Tidy_deallocate((__int64)v49);
          goto LABEL_47;
        }
        v29 = v46;
        if ( v48 >= 8 )
          v29 = (_QWORD *)v46[0];
        *(_QWORD *)&v44 = v29;
        *((_QWORD *)&v44 + 1) = v47;
        v40 = v44;
        v39 = *(_OWORD *)&off_18029D720;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v39, (__int64)&v40) )
        {
          v50 = 0LL;
          v51 = 7LL;
          v49[0] = 0;
          v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v49);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x119,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v31;
          }
          *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v49) > 0;
          v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v33;
          }
          ++v34;
          goto LABEL_42;
        }
        if ( *((_BYTE *)v41 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x124,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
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
            (void *)0x127,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v36;
        }
      }
      else
      {
        v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 56);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x107,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v18;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v22;
        }
        ++v23;
      }
LABEL_47:
      std::wstring::_Tidy_deallocate((__int64)v46);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
                           v19);
  }
  return result;
}
