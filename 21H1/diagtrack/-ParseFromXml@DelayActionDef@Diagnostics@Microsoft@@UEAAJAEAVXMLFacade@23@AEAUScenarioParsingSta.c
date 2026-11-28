/*
 * XREFs of ?ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027BBA0
 * Callers:
 *     <none>
 * Callees:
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
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@DelayActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18027B730 (-CacheHash@DelayActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromXml(
        Microsoft::Diagnostics::DelayActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int Element; // esi
  __int64 v11; // r8
  int CurrentElementName; // eax
  unsigned int v13; // esi
  _QWORD *v15; // rax
  int InnerText; // eax
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // esi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  unsigned int v24; // esi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // esi
  int v28; // eax
  unsigned int v29; // esi
  int v30; // eax
  unsigned int v31; // esi
  int v32; // eax
  unsigned int v33; // ebx
  __int16 v34[8]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+30h] [rbp-D8h]
  __int128 v36; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+60h] [rbp-A8h]
  __int128 v39; // [rsp+70h] [rbp-98h]
  _QWORD v40[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h]
  unsigned __int64 v42; // [rsp+98h] [rbp-70h]
  _QWORD v43[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-58h]
  __int64 v45; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v34,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v34, (__int64)a3 + 112, v34[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)&v35 = v7;
  *((_QWORD *)&v35 + 1) = v8;
  v38 = v35;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v34);
  v9 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)v32);
      return v33;
    }
    goto LABEL_45;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v41 = 0LL;
    v42 = 7LL;
    LOWORD(v40[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v40);
    v13 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return v13;
    }
    v15 = v40;
    if ( v42 >= 8 )
      v15 = (_QWORD *)v40[0];
    *(_QWORD *)&v35 = v15;
    *((_QWORD *)&v35 + 1) = v41;
    v36 = v35;
    v37 = *(_OWORD *)&off_1802DE9C0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v37, (__int64 *)&v36) )
    {
      v44 = 0LL;
      v45 = 7LL;
      LOWORD(v43[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
      v17 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v17;
      }
      *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v43);
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v19;
      }
      ++v9;
LABEL_29:
      std::wstring::_Tidy_deallocate((__int64)v43);
      goto LABEL_34;
    }
    v20 = v40;
    if ( v42 >= 8 )
      v20 = (_QWORD *)v40[0];
    *(_QWORD *)&v39 = v20;
    *((_QWORD *)&v39 + 1) = v41;
    v37 = v39;
    v36 = *(_OWORD *)&off_1802DE9B0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v37) )
    {
      v44 = 0LL;
      v45 = 7LL;
      LOWORD(v43[0]) = 0;
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v22;
      }
      *((_QWORD *)this + 14) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v43);
      *((_BYTE *)this + 128) = 1;
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v24;
      }
      goto LABEL_29;
    }
    v25 = v40;
    if ( v42 >= 8 )
      v25 = (_QWORD *)v40[0];
    *(_QWORD *)&v38 = v25;
    *((_QWORD *)&v38 + 1) = v41;
    v37 = v38;
    v36 = *(_OWORD *)&off_1802DE970;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v37) )
    {
      v44 = 0LL;
      v45 = 7LL;
      LOWORD(v43[0]) = 0;
      v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v27;
      }
      *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v43);
      *((_BYTE *)this + 129) = 1;
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v28);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v29;
      }
      goto LABEL_29;
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return 2277843975LL;
    }
    v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)v30);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return v31;
    }
LABEL_34:
    std::wstring::_Tidy_deallocate((__int64)v40);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)Element);
    return Element;
  }
  if ( v9 != 1 )
  {
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
  if ( *((_BYTE *)this + 128) && *((_QWORD *)this + 14) > *((_QWORD *)this + 13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x87C5242ELL);
    return 2277844014LL;
  }
  else
  {
    Microsoft::Diagnostics::DelayActionDef::CacheHash(this, 0LL, v11);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v34);
    return 0LL;
  }
}
