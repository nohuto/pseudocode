/*
 * XREFs of ?ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801CE140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3D38 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C64C (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B2F0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // ecx
  int v8; // ecx
  __int16 v9; // ax
  __int64 v10; // rax
  const void *v11; // r11
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // r15d
  _QWORD *v24; // rax
  int InnerText; // eax
  unsigned int v26; // ebx
  wchar_t *v27; // rax
  int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // r14d
  int v31; // eax
  unsigned int v32; // ebx
  _QWORD *v33; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B8h]
  __int128 v37; // [rsp+60h] [rbp-A8h]
  __int128 v38; // [rsp+70h] [rbp-98h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  _QWORD v40[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h]
  unsigned __int64 v42; // [rsp+A0h] [rbp-68h]
  wchar_t v43[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v45; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v39 = -2LL;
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
          1033LL,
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
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v33, (_QWORD *)a3 + 14, v9);
    v10 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v33);
    std::wstring::assign((char *)(v10 + 8), v11, *((_QWORD *)this + 4));
    v23 = 0;
    v30 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          if ( v23 == 1 && v30 <= 1 )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33);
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
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v40);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v14;
      }
      v17 = v40;
      if ( v42 >= 8 )
        v17 = (_QWORD *)v40[0];
      *(_QWORD *)&v36 = v17;
      *((_QWORD *)&v36 + 1) = v41;
      v35 = v36;
      v34 = *(_OWORD *)&off_1802A2D20;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)&v35) )
        break;
      v24 = v40;
      if ( v42 >= 8 )
        v24 = (_QWORD *)v40[0];
      *(_QWORD *)&v37 = v24;
      *((_QWORD *)&v37 + 1) = v41;
      v34 = v37;
      v35 = *(_OWORD *)&off_1802A2CF0;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v34) )
      {
        v44 = 0LL;
        v45 = 7LL;
        v43[0] = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v43);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v26;
        }
        v27 = v43;
        if ( v45 >= 8 )
          v27 = *(wchar_t **)v43;
        *(_QWORD *)&v38 = v27;
        *((_QWORD *)&v38 + 1) = v44;
        v34 = v38;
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
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v29;
        }
        ++v30;
        goto LABEL_32;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return 2277843975LL;
      }
      v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v31);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v32;
      }
LABEL_37:
      std::wstring::_Tidy_deallocate((__int64)v40);
    }
    v44 = 0LL;
    v45 = 7LL;
    v43[0] = 0;
    v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v43);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return v19;
    }
    v20 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v43);
    *((_QWORD *)this + 9) = v20;
    if ( (unsigned __int64)v20 - 1000 > 0xDB7B8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)0x87C51032LL);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return 2277838898LL;
    }
    v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return v22;
    }
    ++v23;
LABEL_32:
    std::wstring::_Tidy_deallocate((__int64)v43);
    goto LABEL_37;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
                           v15);
  }
  return result;
}
