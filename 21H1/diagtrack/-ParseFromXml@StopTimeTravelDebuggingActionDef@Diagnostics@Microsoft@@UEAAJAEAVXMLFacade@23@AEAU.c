/*
 * XREFs of ?ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180277E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18001F0F0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180277460 (-CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r12d
  __int64 v11; // r8
  int CurrentElementName; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rax
  int v17; // eax
  int v18; // r8d
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rax
  int InnerText; // eax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  _QWORD *v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // ebx
  __int16 v32[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v33; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-D8h]
  __int128 v35; // [rsp+50h] [rbp-C8h]
  __int128 v36; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-A8h]
  __int128 v38; // [rsp+80h] [rbp-98h]
  _QWORD v39[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v41; // [rsp+A8h] [rbp-70h]
  _QWORD v42[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v44; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v32,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v32, (__int64)a3 + 112, v32[0]);
    v7 = (_QWORD *)((char *)this + 64);
    v8 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)&v34 = v7;
    *((_QWORD *)&v34 + 1) = v8;
    v35 = v34;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v32);
    v9 = 0;
    v10 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
          (const char *)(unsigned int)v30);
        return v31;
      }
    }
    else
    {
      while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
      {
        v40 = 0LL;
        v41 = 7LL;
        LOWORD(v39[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(
                               (unsigned __int64)a2,
                               (__int64)v39);
        v13 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v39);
          return v13;
        }
        v16 = v39;
        if ( v41 >= 8 )
          v16 = (_QWORD *)v39[0];
        *(_QWORD *)&v34 = v16;
        *((_QWORD *)&v34 + 1) = v40;
        v36 = v34;
        v33 = *(_OWORD *)&off_1802DE7D0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, (__int64 *)&v36) )
        {
          v22 = v39;
          if ( v41 >= 8 )
            v22 = (_QWORD *)v39[0];
          *(_QWORD *)&v38 = v22;
          *((_QWORD *)&v38 + 1) = v40;
          v33 = v38;
          v36 = *(_OWORD *)&off_1802DE7C0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v33) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return 2277843975LL;
            }
            v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v29;
            }
          }
          else
          {
            v43 = 0LL;
            v44 = 7LL;
            LOWORD(v42[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v42);
            v24 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v24;
            }
            v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                (const char *)(unsigned int)v25);
              std::wstring::_Tidy_deallocate((__int64)v42);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return v26;
            }
            v27 = v42;
            if ( v44 >= 8 )
              v27 = (_QWORD *)v42[0];
            *(_QWORD *)&v35 = v27;
            *((_QWORD *)&v35 + 1) = v43;
            v33 = v35;
            Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v33, (CLSID *)((char *)this + 136), 0);
            ++v10;
            std::wstring::_Tidy_deallocate((__int64)v42);
          }
        }
        else
        {
          v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v19 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v19;
          }
          *(_QWORD *)&v37 = L" \n\r\t";
          *((_QWORD *)&v37 + 1) = 4LL;
          v33 = v37;
          Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 13, &v33, v18);
          v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v39);
            return v21;
          }
          ++v9;
        }
        std::wstring::_Tidy_deallocate((__int64)v39);
      }
      if ( v9 == 1 && v10 == 1 )
      {
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::CacheHash(this, 0LL, v11);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v32);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x112,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                           v14);
  }
  return result;
}
