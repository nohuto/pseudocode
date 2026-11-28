/*
 * XREFs of ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024D380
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
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC754 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023AC48 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18024799C (--$_Emplace_reallocate@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInsp.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18024AE00 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 *     ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CB_W$$QEA_N@Z @ 0x18024B6BC (--$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CB_W$$QEA_N@Z @ 0x18024B760 (--$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA-AV-$unique_pt.c)
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024BD5C (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetFileActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  int v9; // r12d
  char v10; // di
  __int64 v11; // rdx
  unsigned int Element; // esi
  int CurrentElementName; // eax
  unsigned int v14; // esi
  const char *v15; // r9
  __int64 result; // rax
  char *v17; // rax
  int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // esi
  int v21; // eax
  unsigned int v22; // esi
  char *v23; // rax
  int InnerText; // eax
  unsigned int v25; // esi
  _QWORD *v26; // rax
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // esi
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  char *v36; // rsi
  __int64 v37; // rbx
  __int64 (__fastcall ***v38)(_QWORD, __int64); // rdx
  char *v39; // rbx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 (__fastcall ***v42)(_QWORD, __int64); // rdx
  char *v43; // rbx
  char *i; // rsi
  __int64 *v45; // r8
  __int64 v46; // rax
  char *v47; // rdx
  int v48; // eax
  unsigned int v49; // ebx
  int v50[4]; // [rsp+20h] [rbp-108h] BYREF
  __int128 v51; // [rsp+30h] [rbp-F8h] BYREF
  char *v52; // [rsp+40h] [rbp-E8h]
  unsigned __int128 v53; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v54; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD *v55; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int128 v56; // [rsp+80h] [rbp-A8h]
  unsigned __int128 v57; // [rsp+90h] [rbp-98h]
  __int64 v58; // [rsp+A0h] [rbp-88h]
  char v59[16]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v61; // [rsp+C0h] [rbp-68h]
  _QWORD v62[2]; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v64; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v58 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v50,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v55, (_QWORD *)a3 + 14, v50[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v55);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    v9 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x180,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)(unsigned int)v48);
        return v49;
      }
    }
    else
    {
      v10 = 1;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v60 = 0LL;
        v61 = 7LL;
        *(_WORD *)v59 = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v59);
        v14 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v59);
          return v14;
        }
        v17 = v59;
        if ( v61 >= 8 )
          v17 = *(char **)v59;
        *(_QWORD *)&v54 = v17;
        *((_QWORD *)&v54 + 1) = v60;
        v51 = v54;
        v53 = *(_OWORD *)&off_18029F9A0;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v53, (__int64)&v51) )
        {
          v23 = v59;
          if ( v61 >= 8 )
            v23 = *(char **)v59;
          *(_QWORD *)&v57 = v23;
          *((_QWORD *)&v57 + 1) = v60;
          v53 = v57;
          v51 = *(_OWORD *)&off_18029F9B0;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v51, (__int64)&v53) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x175,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)v59);
              return 2277843975LL;
            }
            v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x178,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                (const char *)(unsigned int)v29);
              std::wstring::_Tidy_deallocate((__int64)v59);
              return v30;
            }
          }
          else
          {
            v63 = 0LL;
            v64 = 7LL;
            LOWORD(v62[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v62);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v59);
              return v25;
            }
            v26 = v62;
            if ( v64 >= 8 )
              v26 = (_QWORD *)v62[0];
            *(_QWORD *)&v56 = v26;
            *((_QWORD *)&v56 + 1) = v63;
            v53 = v56;
            *((_BYTE *)this + 136) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v53);
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v62);
              std::wstring::_Tidy_deallocate((__int64)v59);
              return v28;
            }
            std::wstring::_Tidy_deallocate((__int64)v62);
          }
        }
        else
        {
          v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v20 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x163,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v59);
            return v20;
          }
          *(_QWORD *)v50 = L" \n\r\t";
          *(_QWORD *)&v50[2] = 4LL;
          v53 = *(_OWORD *)v50;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, &v53, v19);
          v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x166,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)v59);
            return v22;
          }
          ++v9;
        }
        std::wstring::_Tidy_deallocate((__int64)v59);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v9 == 1 )
      {
        if ( *((_BYTE *)this + 136) )
        {
          v51 = 0LL;
          v52 = 0LL;
          LOBYTE(v50[0]) = 0;
          v31 = std::make_unique<Microsoft::Diagnostics::RegexInspector,wchar_t const (&)[28],bool,0>(
                  &v54,
                  v11,
                  (char *)v50);
          v32 = *v31;
          *v31 = 0LL;
          *(_QWORD *)v50 = v32;
          std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(
            (char **)&v51,
            0LL,
            (__int64 *)v50);
          if ( *(_QWORD *)v50 )
            std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(
              v33,
              *(__int64 (__fastcall ****)(_QWORD, __int64))v50);
          if ( (_QWORD)v54 )
            (**(void (__fastcall ***)(_QWORD, __int64))v54)(v54, 1LL);
          LOBYTE(v50[0]) = 1;
          v34 = std::make_unique<Microsoft::Diagnostics::LikeInspector,wchar_t const (&)[5],bool,0>(
                  &v54,
                  (__int64)L"/../",
                  (char *)v50);
          v35 = *v34;
          *v34 = 0LL;
          *(_QWORD *)v50 = v35;
          v36 = v52;
          v37 = *((_QWORD *)&v51 + 1);
          if ( v52 == *((char **)&v51 + 1) )
          {
            std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(
              (char **)&v51,
              *((char **)&v51 + 1),
              (__int64 *)v50);
            v36 = v52;
            v39 = (char *)*((_QWORD *)&v51 + 1);
            v38 = *(__int64 (__fastcall ****)(_QWORD, __int64))v50;
          }
          else
          {
            v38 = 0LL;
            **((_QWORD **)&v51 + 1) = v35;
            v39 = (char *)(v37 + 8);
            *((_QWORD *)&v51 + 1) = v39;
          }
          if ( v38 )
            std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v35, v38);
          if ( (_QWORD)v54 )
            (**(void (__fastcall ***)(_QWORD, __int64))v54)(v54, 1LL);
          LOBYTE(v50[0]) = 1;
          v40 = std::make_unique<Microsoft::Diagnostics::LikeInspector,wchar_t const (&)[5],bool,0>(
                  &v54,
                  (__int64)L"\\..\\",
                  (char *)v50);
          v41 = *v40;
          *v40 = 0LL;
          *(_QWORD *)v50 = v41;
          if ( v36 == v39 )
          {
            std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(
              (char **)&v51,
              v39,
              (__int64 *)v50);
            v43 = (char *)*((_QWORD *)&v51 + 1);
            v42 = *(__int64 (__fastcall ****)(_QWORD, __int64))v50;
          }
          else
          {
            v42 = 0LL;
            *(_QWORD *)v39 = v41;
            v43 = v39 + 8;
            *((_QWORD *)&v51 + 1) = v43;
          }
          if ( v42 )
            std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v41, v42);
          if ( (_QWORD)v54 )
            (**(void (__fastcall ***)(_QWORD, __int64))v54)(v54, 1LL);
          for ( i = (char *)v51; i != v43; i += 8 )
          {
            v45 = *(__int64 **)i;
            v46 = **(_QWORD **)i;
            v47 = (char *)this + 104;
            if ( *((_QWORD *)this + 16) >= 8uLL )
              v47 = (char *)*((_QWORD *)this + 13);
            v56 = __PAIR128__(*((_QWORD *)this + 15), (unsigned __int64)v47);
            v53 = v56;
            v10 = (*(unsigned __int8 (__fastcall **)(__int64 *, unsigned __int128 *))(v46 + 8))(v45, &v53) != 0
                ? v10
                : 0;
          }
          if ( !v10 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
              (const char *)0x87C5101BLL);
            std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy(&v51);
            return 2277838875LL;
          }
          std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy(&v51);
        }
        Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(this);
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetFileActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v55);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1AD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           v15);
  }
  return result;
}
