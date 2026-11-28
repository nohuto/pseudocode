/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180206300
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D7DA0 (--$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180205DF0 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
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
  _QWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // r8
  unsigned int Element; // r14d
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // r14d
  const char *v22; // r9
  __int64 result; // rax
  int v24; // eax
  unsigned int v25; // r14d
  _QWORD *v26; // rax
  int InnerText; // eax
  unsigned int v28; // r14d
  int v29; // eax
  unsigned int v30; // r14d
  _QWORD *v31; // rax
  int v32; // eax
  unsigned int v33; // r14d
  int v34; // eax
  unsigned int v35; // r14d
  int v36; // eax
  unsigned int v37; // r14d
  int v38; // [rsp+20h] [rbp-F8h]
  _QWORD *v39; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v40; // [rsp+30h] [rbp-E8h]
  __int128 v41; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v42; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v43; // [rsp+60h] [rbp-B8h]
  struct Microsoft::Diagnostics::ScenarioParsingState *v44; // [rsp+70h] [rbp-A8h]
  __int128 v45; // [rsp+80h] [rbp-98h]
  _QWORD v46[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v48; // [rsp+A8h] [rbp-70h]
  wchar_t v49[8]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-58h]
  __int64 v51; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v44 = a3;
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
                  (void *)0x432,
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
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v39, (__int64)a3 + 112, v12);
    v13 = (_QWORD *)((char *)this + 24);
    v14 = *((_QWORD *)this + 5);
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)&v40 = v13;
    *((_QWORD *)&v40 + 1) = v14;
    v43 = v40;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v39);
    v15 = 0;
    v38 = 0;
    v16 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          if ( v15 == 1 && v38 == 1 && v16 == 1 )
          {
            if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
              *((_BYTE *)this + 89) = 0;
            Microsoft::Diagnostics::ServiceStatusFilterDef::CacheHash(this, 0LL, v17);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v39);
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
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v46);
      v19 = v46;
      if ( v48 >= 8 )
        v19 = (_QWORD *)v46[0];
      *(_QWORD *)&v40 = v19;
      *((_QWORD *)&v40 + 1) = v47;
      v41 = v40;
      v42 = *(_OWORD *)&off_1802D9E00;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)&v41) )
      {
        v26 = v46;
        if ( v48 >= 8 )
          v26 = (_QWORD *)v46[0];
        *(_QWORD *)&v45 = v26;
        *((_QWORD *)&v45 + 1) = v47;
        v42 = v45;
        v41 = *(_OWORD *)&off_1802D9DD0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v42) )
        {
          v50 = 0LL;
          v51 = 7LL;
          v49[0] = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v49);
          v28 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v28;
          }
          *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v49) > 0;
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x112,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v30;
          }
          ++v38;
LABEL_45:
          std::wstring::_Tidy_deallocate((__int64)v49);
          goto LABEL_50;
        }
        v31 = v46;
        if ( v48 >= 8 )
          v31 = (_QWORD *)v46[0];
        *(_QWORD *)&v43 = v31;
        *((_QWORD *)&v43 + 1) = v47;
        v42 = v43;
        v41 = *(_OWORD *)&off_1802D9DE0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v42) )
        {
          v50 = 0LL;
          v51 = 7LL;
          v49[0] = 0;
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v49);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x119,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v33;
          }
          *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v49) > 0;
          v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v46);
            return v35;
          }
          ++v16;
          goto LABEL_45;
        }
        if ( *((_BYTE *)v44 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x124,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return 2277843975LL;
        }
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x127,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v37;
        }
      }
      else
      {
        v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 7);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x107,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v21;
        }
        v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v25;
        }
        ++v15;
      }
LABEL_50:
      std::wstring::_Tidy_deallocate((__int64)v46);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
                           v22);
  }
  return result;
}
