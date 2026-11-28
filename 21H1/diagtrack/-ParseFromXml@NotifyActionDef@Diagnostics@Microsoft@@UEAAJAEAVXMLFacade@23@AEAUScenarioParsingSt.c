/*
 * XREFs of ?ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029B0C0
 * Callers:
 *     <none>
 * Callees:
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
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180101B94 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18029AB90 (-CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x18029B91C (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromXml(
        Microsoft::Diagnostics::NotifyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r14d
  unsigned int Element; // ebx
  __int64 v12; // r8
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  _QWORD *v16; // rax
  int InnerText; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  __int16 v30[4]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD *v31; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v32; // [rsp+30h] [rbp-D8h]
  __int128 v33; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B8h]
  __int128 v35; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+70h] [rbp-98h]
  _QWORD v37[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h]
  unsigned __int64 v39; // [rsp+98h] [rbp-70h]
  _QWORD v40[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v42; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v30,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v31, (__int64)a3 + 112, v30[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v32 = v7;
  *((_QWORD *)&v32 + 1) = v8;
  v34 = v32;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v31);
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v38 = 0LL;
    v39 = 7LL;
    LOWORD(v37[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v37);
    v14 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return v14;
    }
    v16 = v37;
    if ( v39 >= 8 )
      v16 = (_QWORD *)v37[0];
    *(_QWORD *)&v32 = v16;
    *((_QWORD *)&v32 + 1) = v38;
    v35 = v32;
    v33 = *(_OWORD *)&off_1802DEFE0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, (__int64 *)&v35) )
    {
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
      v18 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v18;
      }
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v40) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)0x87C5244ELL);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return 2277844046LL;
      }
      LOBYTE(v19) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v40);
      *((_BYTE *)this + 104) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(
                                           v30,
                                           v19);
      ++v9;
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v21;
      }
LABEL_28:
      std::wstring::_Tidy_deallocate((__int64)v40);
      goto LABEL_33;
    }
    v22 = v37;
    if ( v39 >= 8 )
      v22 = (_QWORD *)v37[0];
    *(_QWORD *)&v36 = v22;
    *((_QWORD *)&v36 + 1) = v38;
    v33 = v36;
    v35 = *(_OWORD *)&off_1802DEFD0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v35, (__int64 *)&v33) )
    {
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40[0]) = 0;
      v23 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v24;
      }
      v25 = v40;
      if ( v42 >= 8 )
        v25 = (_QWORD *)v40[0];
      *(_QWORD *)&v34 = v25;
      *((_QWORD *)&v34 + 1) = v41;
      v33 = v34;
      if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v33, (__int64)this + 112) < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)0x87C5244FLL);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return 2277844047LL;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v27;
      }
      ++v10;
      goto LABEL_28;
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return 2277843975LL;
    }
    v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        (const char *)(unsigned int)v28);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return v29;
    }
LABEL_33:
    std::wstring::_Tidy_deallocate((__int64)v37);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v10 == 1 && v9 == 1 )
    {
      Microsoft::Diagnostics::NotifyActionDef::CacheHash((size_t *)this, 0LL, v12);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v31);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
      (const char *)Element);
    return Element;
  }
}
