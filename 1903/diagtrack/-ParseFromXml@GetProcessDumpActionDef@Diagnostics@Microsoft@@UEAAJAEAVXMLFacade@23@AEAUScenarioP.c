/*
 * XREFs of ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802749D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18000D9B8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DA20 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180063A1C (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C99CC (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180271950 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  HMODULE v9; // rcx
  unsigned int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // r12d
  int v14; // r15d
  int v15; // r13d
  int v16; // r14d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v19; // edi
  char *v20; // rax
  int InnerText; // eax
  __int64 v22; // r8
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  char *v26; // rax
  int v27; // eax
  __int64 v28; // r8
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  char *v32; // rax
  int v33; // eax
  __int64 v34; // r8
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  char *v38; // rax
  int v39; // eax
  __int64 v40; // r8
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edi
  char *v44; // rax
  int v45; // eax
  __int64 v46; // r8
  unsigned int v47; // edi
  int v48; // eax
  unsigned int v49; // edi
  char *v50; // rax
  int v51; // eax
  unsigned int v52; // edi
  int v53; // eax
  unsigned int v54; // edi
  int v55; // eax
  unsigned int v56; // edi
  int v57; // [rsp+20h] [rbp-1A8h] BYREF
  int v58; // [rsp+24h] [rbp-1A4h]
  unsigned __int128 v59; // [rsp+30h] [rbp-198h] BYREF
  int v60; // [rsp+40h] [rbp-188h]
  __int128 v61; // [rsp+50h] [rbp-178h] BYREF
  _QWORD *v62; // [rsp+60h] [rbp-168h] BYREF
  __int128 v63; // [rsp+70h] [rbp-158h]
  unsigned __int128 v64; // [rsp+80h] [rbp-148h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v65; // [rsp+90h] [rbp-138h]
  const WCHAR *v66; // [rsp+A0h] [rbp-128h]
  __int64 v67; // [rsp+A8h] [rbp-120h]
  unsigned __int128 v68; // [rsp+B0h] [rbp-118h]
  unsigned __int128 v69; // [rsp+C0h] [rbp-108h]
  unsigned __int128 v70; // [rsp+D0h] [rbp-F8h]
  unsigned __int128 v71; // [rsp+E0h] [rbp-E8h]
  unsigned __int128 v72; // [rsp+F0h] [rbp-D8h]
  unsigned __int128 v73; // [rsp+100h] [rbp-C8h]
  unsigned __int128 v74; // [rsp+110h] [rbp-B8h]
  unsigned __int128 v75; // [rsp+120h] [rbp-A8h]
  unsigned __int128 v76; // [rsp+130h] [rbp-98h]
  __int64 v77; // [rsp+140h] [rbp-88h]
  char v78[16]; // [rsp+148h] [rbp-80h] BYREF
  __int64 v79; // [rsp+158h] [rbp-70h]
  unsigned __int64 v80; // [rsp+160h] [rbp-68h]
  _QWORD v81[4]; // [rsp+168h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v77 = -2LL;
  v65 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v57,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v62, (_QWORD *)a3 + 14, v57);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v62);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    if ( dword_180385C7C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180385C7C);
      if ( dword_180385C7C == -1 )
      {
        *(_QWORD *)&v63 = L"dbghelp.dll";
        *((_QWORD *)&v63 + 1) = 11LL;
        v64 = v63;
        LODWORD(dword_180385C80) = Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(
                                     v9,
                                     (__int128 *)&v64);
        Init_thread_footer(&dword_180385C7C);
      }
    }
    v10 = (unsigned int)dword_180385C80;
    if ( (int)dword_180385C80 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)dword_180385C80);
      return v10;
    }
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v57 = 0;
    v60 = 0;
    v58 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v79 = 0LL;
      v80 = 7LL;
      *(_WORD *)v78 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v78);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v78);
        return v19;
      }
      v20 = v78;
      if ( v80 >= 8 )
        v20 = *(char **)v78;
      *(_QWORD *)&v63 = v20;
      *((_QWORD *)&v63 + 1) = v79;
      v61 = v63;
      v59 = *(_OWORD *)&off_1802A0490;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v59, (__int64)&v61) )
      {
        v59 = *(_OWORD *)&off_1802A0440;
        v66 = &pwsz;
        v67 = 0LL;
        v61 = (unsigned __int64)&pwsz;
        Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
          (__int64)a2,
          (unsigned __int128 *)&v61,
          &v59,
          (_QWORD *)this + 18);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
        v23 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xED,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v23;
        }
        *(_QWORD *)&v68 = L" \n\r\t";
        *((_QWORD *)&v68 + 1) = 4LL;
        v59 = v68;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, &v59, v22);
        *((_BYTE *)this + 104) = 0;
        v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v25;
        }
        ++v13;
LABEL_51:
        v16 = v57;
        goto LABEL_64;
      }
      v26 = v78;
      if ( v80 >= 8 )
        v26 = *(char **)v78;
      *(_QWORD *)&v69 = v26;
      *((_QWORD *)&v69 + 1) = v79;
      v59 = v69;
      v61 = *(_OWORD *)&off_1802A0430;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v61, (__int64)&v59) )
      {
        v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
        v29 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v29;
        }
        *(_QWORD *)&v70 = L" \n\r\t";
        *((_QWORD *)&v70 + 1) = 4LL;
        v59 = v70;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, &v59, v28);
        *((_BYTE *)this + 104) = 1;
        v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v31;
        }
        ++v15;
        goto LABEL_51;
      }
      v32 = v78;
      if ( v80 >= 8 )
        v32 = *(char **)v78;
      *(_QWORD *)&v71 = v32;
      *((_QWORD *)&v71 + 1) = v79;
      v59 = v71;
      v61 = *(_OWORD *)&off_1802A0420;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v61, (__int64)&v59) )
      {
        v38 = v78;
        if ( v80 >= 8 )
          v38 = *(char **)v78;
        *(_QWORD *)&v73 = v38;
        *((_QWORD *)&v73 + 1) = v79;
        v59 = v73;
        v61 = *(_OWORD *)&off_1802A0460;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v61, (__int64)&v59) )
        {
          v39 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v41 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v41;
          }
          *(_QWORD *)&v74 = L" \n\r\t";
          *((_QWORD *)&v74 + 1) = 4LL;
          v59 = v74;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, &v59, v40);
          *((_BYTE *)this + 104) = 3;
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v43;
          }
          ++v60;
          goto LABEL_51;
        }
        v44 = v78;
        if ( v80 >= 8 )
          v44 = *(char **)v78;
        *(_QWORD *)&v75 = v44;
        *((_QWORD *)&v75 + 1) = v79;
        v59 = v75;
        v61 = *(_OWORD *)&off_1802A0450;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v61, (__int64)&v59) )
        {
          v45 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
          v47 = v45;
          if ( v45 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x115,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v45);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v47;
          }
          *(_QWORD *)&v76 = L" \n\r\t";
          *((_QWORD *)&v76 + 1) = 4LL;
          v59 = v76;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, &v59, v46);
          *((_BYTE *)this + 104) = 4;
          v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x119,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v49;
          }
          ++v58;
          goto LABEL_51;
        }
        v50 = v78;
        if ( v80 >= 8 )
          v50 = *(char **)v78;
        *(_QWORD *)&v64 = v50;
        *((_QWORD *)&v64 + 1) = v79;
        v59 = v64;
        v61 = *(_OWORD *)&off_1802A0410;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v61, (__int64)&v59) )
        {
          if ( *((_BYTE *)v65 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return 2277843975LL;
          }
          v55 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v56 = v55;
          if ( v55 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v55);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v56;
          }
        }
        else
        {
          v81[2] = 0LL;
          v81[3] = 7LL;
          LOWORD(v81[0]) = 0;
          v51 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v81);
          v52 = v51;
          if ( v51 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x120,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v51);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v52;
          }
          *((_DWORD *)this + 44) = Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)v81);
          v53 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v54 = v53;
          if ( v53 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x124,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v53);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v78);
            return v54;
          }
          ++v14;
          std::wstring::_Tidy_deallocate((__int64)v81);
        }
      }
      else
      {
        v33 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 14);
        v35 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x101,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v35;
        }
        *(_QWORD *)&v72 = L" \n\r\t";
        *((_QWORD *)&v72 + 1) = 4LL;
        v59 = v72;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 14, &v59, v34);
        *((_BYTE *)this + 104) = 2;
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x105,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v78);
          return v37;
        }
        v16 = ++v57;
      }
LABEL_64:
      std::wstring::_Tidy_deallocate((__int64)v78);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v14 == 1 && v13 + v15 + v16 + v58 + v60 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v62);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x138,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v11);
  }
  return result;
}
