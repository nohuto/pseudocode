/*
 * XREFs of ?ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180231510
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
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // ecx
  int v8; // ecx
  __int16 v9; // ax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // r15d
  unsigned int v13; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  _QWORD *v18; // rax
  int InnerText; // eax
  unsigned int v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  _QWORD *v32[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+30h] [rbp-D8h]
  __int128 v34; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-B8h]
  __int128 v36; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-98h]
  _QWORD v38[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+90h] [rbp-78h]
  unsigned __int64 v40; // [rsp+98h] [rbp-70h]
  _QWORD v41[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v43; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v7 = *((unsigned __int8 *)this + 48);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x421,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
          a4);
        __debugbreak();
      }
      v9 = 4;
    }
    else
    {
      v9 = 3;
    }
  }
  else
  {
    v9 = 2;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v32, (__int64)a3 + 112, v9);
  v10 = (_QWORD *)((char *)this + 16);
  v11 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v10 = (_QWORD *)*v10;
  *(_QWORD *)&v33 = v10;
  *((_QWORD *)&v33 + 1) = v11;
  v35 = v33;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v32);
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v39 = 0LL;
    v40 = 7LL;
    LOWORD(v38[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v38);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v38);
      return v16;
    }
    v18 = v38;
    if ( v40 >= 8 )
      v18 = (_QWORD *)v38[0];
    *(_QWORD *)&v33 = v18;
    *((_QWORD *)&v33 + 1) = v39;
    v36 = v33;
    v34 = *(_OWORD *)&off_1802DAAD0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v34, (__int64 *)&v36) )
    {
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(v41[0]) = 0;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v41);
      v20 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return v20;
      }
      v21 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v41);
      *((_QWORD *)this + 9) = v21;
      if ( (unsigned __int64)v21 - 1000 > 0xDB7B8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x87C51032LL);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return 2277838898LL;
      }
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return v23;
      }
      ++v12;
LABEL_34:
      std::wstring::_Tidy_deallocate((__int64)v41);
      goto LABEL_39;
    }
    v24 = v38;
    if ( v40 >= 8 )
      v24 = (_QWORD *)v38[0];
    *(_QWORD *)&v37 = v24;
    *((_QWORD *)&v37 + 1) = v39;
    v34 = v37;
    v36 = *(_OWORD *)&off_1802DAAE0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v34) )
    {
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(v41[0]) = 0;
      v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v41);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return v26;
      }
      v27 = v41;
      if ( v43 >= 8 )
        v27 = (_QWORD *)v41[0];
      *(_QWORD *)&v35 = v27;
      *((_QWORD *)&v35 + 1) = v42;
      v34 = v35;
      *((_BYTE *)this + 56) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v34);
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v28);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v38);
        return v29;
      }
      ++v13;
      goto LABEL_34;
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v38);
      return 2277843975LL;
    }
    v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)v30);
      std::wstring::_Tidy_deallocate((__int64)v38);
      return v31;
    }
LABEL_39:
    std::wstring::_Tidy_deallocate((__int64)v38);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v12 == 1 && v13 <= 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v32[0]);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
      (const char *)Element);
    return Element;
  }
}
