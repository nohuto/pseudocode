/*
 * XREFs of ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18025D860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006D9A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C64C (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B2F0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18015067C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023EE00 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v4; // r14
  __int64 v7; // rax
  const void *v8; // r11
  int v9; // r12d
  int v10; // r13d
  int v11; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  char *v17; // rax
  int InnerText; // eax
  __int64 v19; // r8
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  char *v23; // rax
  int v24; // eax
  __int64 v25; // r8
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  char *v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  const wchar_t *v32; // rcx
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  int v37; // eax
  unsigned int v38; // ebx
  int v39[2]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v40; // [rsp+30h] [rbp-108h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v41; // [rsp+40h] [rbp-F8h]
  _QWORD *v42; // [rsp+48h] [rbp-F0h] BYREF
  __int128 v43; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v44; // [rsp+60h] [rbp-D8h]
  __int128 v45; // [rsp+70h] [rbp-C8h]
  __int128 v46; // [rsp+80h] [rbp-B8h]
  __int128 v47; // [rsp+90h] [rbp-A8h]
  __int128 v48; // [rsp+A0h] [rbp-98h]
  __int64 v49; // [rsp+B0h] [rbp-88h]
  char v50[16]; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-70h]
  unsigned __int64 v52; // [rsp+D0h] [rbp-68h]
  wchar_t *String[3]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned __int64 v54; // [rsp+F0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v49 = -2LL;
  v4 = a3;
  v41 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v39,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v42, (_QWORD *)v4 + 14, v39[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v42);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v38 = v37;
      if ( v37 >= 0 )
        goto LABEL_43;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v37);
      result = v38;
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v51 = 0LL;
        v52 = 7LL;
        *(_WORD *)v50 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v50);
        v14 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v50);
          return v14;
        }
        v17 = v50;
        if ( v52 >= 8 )
          v17 = *(char **)v50;
        *(_QWORD *)&v44 = v17;
        *((_QWORD *)&v44 + 1) = v51;
        v43 = v44;
        v40 = *(_OWORD *)&off_1802A3D80;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v40, (__int64)&v43) )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v20 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v20;
          }
          *(_QWORD *)&v45 = L" \n\r\t";
          *((_QWORD *)&v45 + 1) = 4LL;
          v40 = v45;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, &v40, v19);
          v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v22;
          }
          ++v9;
LABEL_22:
          v4 = v41;
          goto LABEL_37;
        }
        v23 = v50;
        if ( v52 >= 8 )
          v23 = *(char **)v50;
        *(_QWORD *)&v46 = v23;
        *((_QWORD *)&v46 + 1) = v51;
        v40 = v46;
        v43 = *(_OWORD *)&off_1802A3D60;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v43, (__int64)&v40) )
        {
          v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
          v26 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v26;
          }
          *(_QWORD *)&v47 = L" \n\r\t";
          *((_QWORD *)&v47 + 1) = 4LL;
          v40 = v47;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, &v40, v25);
          v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v28;
          }
          ++v10;
          goto LABEL_22;
        }
        v29 = v50;
        if ( v52 >= 8 )
          v29 = *(char **)v50;
        *(_QWORD *)&v48 = v29;
        *((_QWORD *)&v48 + 1) = v51;
        v40 = v48;
        v43 = *(_OWORD *)&off_1802A3D50;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v43, (__int64)&v40) )
        {
          if ( *((_BYTE *)v4 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return 2277843975LL;
          }
          v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v35);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v36;
          }
        }
        else
        {
          String[2] = 0LL;
          v54 = 7LL;
          LOWORD(String[0]) = 0;
          v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, String);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v31;
          }
          v32 = (const wchar_t *)String;
          if ( v54 >= 8 )
            v32 = String[0];
          v39[0] = _wcstoi64(v32, 0LL, 0);
          LOBYTE(v39[1]) = 1;
          *((_QWORD *)this + 21) = *(_QWORD *)v39;
          v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v50);
            return v34;
          }
          ++v11;
          std::wstring::_Tidy_deallocate((__int64)String);
        }
LABEL_37:
        std::wstring::_Tidy_deallocate((__int64)v50);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)Element);
        return Element;
      }
LABEL_43:
      if ( v9 + v10 == 1 )
      {
        if ( v11 == 1 && *((_BYTE *)this + 172) )
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::StopSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v42);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)0x87C52402LL);
          result = 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                           v15);
  }
  return result;
}
