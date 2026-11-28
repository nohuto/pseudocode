/*
 * XREFs of ?ParseFromXml@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180287E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180055584 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180065D5C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180065F74 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800688F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A89E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800EB7F4 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EDE04 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F01C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800F0FD0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F1474 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802876D0 (-CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::ParseFromXml(
        Microsoft::Diagnostics::RADARActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int Element; // edi
  __int64 v11; // r8
  int CurrentElementName; // eax
  unsigned int v13; // edi
  _QWORD *v15; // rax
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rax
  int InnerText; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // ebx
  __int16 v30[8]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v31; // [rsp+30h] [rbp-D8h]
  __int128 v32; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B8h]
  __int128 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+70h] [rbp-98h]
  _QWORD v36[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h]
  unsigned __int64 v38; // [rsp+98h] [rbp-70h]
  _QWORD v39[4]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v30,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v30, (__int64)a3 + 112, v30[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v31 = v7;
  *((_QWORD *)&v31 + 1) = v8;
  v33 = v31;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v30);
  v9 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        185LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        (const char *)(unsigned int)v28);
      return v29;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v36);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          149LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v36);
        return v13;
      }
      v15 = v36;
      if ( v38 >= 8 )
        v15 = (_QWORD *)v36[0];
      *(_QWORD *)&v31 = v15;
      *((_QWORD *)&v31 + 1) = v37;
      v34 = v31;
      v32 = *(_OWORD *)&off_1802DFBF0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v32, (__int64 *)&v34) )
      {
        v21 = v36;
        if ( v38 >= 8 )
          v21 = (_QWORD *)v36[0];
        *(_QWORD *)&v33 = v21;
        *((_QWORD *)&v33 + 1) = v37;
        v32 = v33;
        v34 = *(_OWORD *)&off_1802DFBE0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v34, (__int64 *)&v32) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              174LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return 2277843975LL;
          }
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              177LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v27;
          }
        }
        else
        {
          v39[2] = 0LL;
          v39[3] = 7LL;
          LOWORD(v39[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v39);
          v23 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              163LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v23;
          }
          *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v39);
          *((_BYTE *)this + 144) = 1;
          v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              168LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy_deallocate((__int64)v39);
            std::wstring::_Tidy_deallocate((__int64)v36);
            return v25;
          }
          std::wstring::_Tidy_deallocate((__int64)v39);
        }
      }
      else
      {
        v16 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
        v18 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            153LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return v18;
        }
        *(_QWORD *)&v35 = L" \n\r\t";
        *((_QWORD *)&v35 + 1) = 4LL;
        v32 = v35;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 13, &v32, v17);
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            156LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return v20;
        }
        ++v9;
      }
      std::wstring::_Tidy_deallocate((__int64)v36);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        181LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v9 == 1 )
    {
      Microsoft::Diagnostics::RADARActionDef::CacheHash(this, 0LL, v11);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v30);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    191LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
