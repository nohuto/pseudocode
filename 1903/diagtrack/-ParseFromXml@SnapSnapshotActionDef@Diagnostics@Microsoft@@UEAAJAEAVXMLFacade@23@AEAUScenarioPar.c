/*
 * XREFs of ?ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802589C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180063A1C (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023AC48 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  int v9; // r12d
  int v10; // r15d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  char *v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  char *v22; // rax
  int InnerText; // eax
  __int64 v24; // r8
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32[2]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD *v33; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B8h]
  __int128 v37; // [rsp+60h] [rbp-A8h]
  __int128 v38; // [rsp+70h] [rbp-98h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  char v40[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h]
  unsigned __int64 v42; // [rsp+A0h] [rbp-68h]
  wchar_t *String[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v44; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v39 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v32,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v33, (_QWORD *)a3 + 14, v32[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v33);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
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
          (void *)0xBA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)(unsigned int)v30);
        return v31;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v41 = 0LL;
        v42 = 7LL;
        *(_WORD *)v40 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v40);
        v13 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x97,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v13;
        }
        v16 = v40;
        if ( v42 >= 8 )
          v16 = *(char **)v40;
        *(_QWORD *)&v36 = v16;
        *((_QWORD *)&v36 + 1) = v41;
        v35 = v36;
        v34 = *(_OWORD *)&off_18029FC30;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)&v35) )
        {
          v22 = v40;
          if ( v42 >= 8 )
            v22 = *(char **)v40;
          *(_QWORD *)&v37 = v22;
          *((_QWORD *)&v37 + 1) = v41;
          v34 = v37;
          v35 = *(_OWORD *)&off_18029FC10;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v35, (__int64)&v34) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return 2277843975LL;
            }
            v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v29;
            }
          }
          else
          {
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v25;
            }
            *(_QWORD *)&v38 = L" \n\r\t";
            *((_QWORD *)&v38 + 1) = 4LL;
            v34 = v38;
            Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, &v34, v24);
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v27;
            }
            ++v10;
          }
        }
        else
        {
          String[2] = 0LL;
          v44 = 7LL;
          LOWORD(String[0]) = 0;
          v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, String);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v18;
          }
          v19 = (const wchar_t *)String;
          if ( v44 >= 8 )
            v19 = String[0];
          v32[0] = _wcstoi64(v19, 0LL, 0);
          LOBYTE(v32[1]) = 1;
          *((_QWORD *)this + 17) = *(_QWORD *)v32;
          v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v21;
          }
          ++v9;
          std::wstring::_Tidy_deallocate((__int64)String);
        }
        std::wstring::_Tidy_deallocate((__int64)v40);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v9 == 1 && *((_BYTE *)this + 140) )
      {
        if ( v10 == 1 )
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)0x87C52402LL);
          return 2277843970LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                           v14);
  }
  return result;
}
