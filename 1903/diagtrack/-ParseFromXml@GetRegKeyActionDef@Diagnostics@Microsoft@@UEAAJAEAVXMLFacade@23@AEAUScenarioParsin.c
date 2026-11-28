/*
 * XREFs of ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180278370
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
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180124C68 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v4; // r14
  __int64 v7; // rax
  const void *v8; // r11
  int v9; // r13d
  int v10; // r12d
  int v11; // r15d
  _QWORD *v12; // rax
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  char *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  int HiveFromString; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  char *v26; // rax
  int InnerText; // eax
  __int64 v28; // r8
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  char *v32; // rax
  int v33; // eax
  __int64 v34; // r8
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  _QWORD *v40[2]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v41; // [rsp+30h] [rbp-138h] BYREF
  __int128 v42; // [rsp+40h] [rbp-128h]
  __int128 v43; // [rsp+50h] [rbp-118h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v44; // [rsp+60h] [rbp-108h]
  __int128 v45; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v46; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v47; // [rsp+90h] [rbp-D8h]
  __int128 v48; // [rsp+A0h] [rbp-C8h]
  __int128 v49; // [rsp+B0h] [rbp-B8h]
  __int64 v50; // [rsp+C0h] [rbp-A8h]
  char v51[16]; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-90h]
  unsigned __int64 v53; // [rsp+E0h] [rbp-88h]
  _QWORD v54[2]; // [rsp+E8h] [rbp-80h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-70h]
  _QWORD v56[2]; // [rsp+108h] [rbp-60h] BYREF
  __int64 v57; // [rsp+118h] [rbp-50h]
  unsigned __int64 v58; // [rsp+120h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v50 = -2LL;
  v4 = a3;
  v44 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v40,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v40, (_QWORD *)v4 + 14, (__int16)v40[0]);
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v40[0]);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    v9 = 0;
    v10 = 0;
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v54[0]) = 0;
    v43 = *(_OWORD *)&off_1802A04E0;
    *(_QWORD *)&v42 = &pwsz;
    *((_QWORD *)&v42 + 1) = 0LL;
    v46 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)&v46,
                         (unsigned __int128 *)&v43,
                         v54) == 1 )
    {
      *((_BYTE *)this + 176) = 0;
    }
    else
    {
      v12 = v54;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = (_QWORD *)v54[0];
      *(_QWORD *)&v42 = v12;
      *((_QWORD *)&v42 + 1) = si128.m128i_i64[0];
      v43 = v42;
      *((_BYTE *)this + 176) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v43);
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v52 = 0LL;
      v53 = 7LL;
      *(_WORD *)v51 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v51);
      v15 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x296,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v51);
        std::wstring::_Tidy_deallocate((__int64)v54);
        return v15;
      }
      v18 = v51;
      if ( v53 >= 8 )
        v18 = *(char **)v51;
      *(_QWORD *)&v42 = v18;
      *((_QWORD *)&v42 + 1) = v52;
      v45 = v42;
      v41 = *(_OWORD *)&off_1802A0540;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v41, (__int64)&v45) )
      {
        v26 = v51;
        if ( v53 >= 8 )
          v26 = *(char **)v51;
        *(_QWORD *)&v48 = v26;
        *((_QWORD *)&v48 + 1) = v52;
        v41 = v48;
        v45 = *(_OWORD *)&off_1802A0530;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v45, (__int64)&v41) )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
          v29 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v29;
          }
          *(_QWORD *)&v49 = L" \n\r\t";
          *((_QWORD *)&v49 + 1) = 4LL;
          v41 = v49;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 13, &v41, v28);
          v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v31;
          }
          ++v10;
LABEL_38:
          v4 = v44;
          goto LABEL_43;
        }
        v32 = v51;
        if ( v53 >= 8 )
          v32 = *(char **)v51;
        *(_QWORD *)&v46 = v32;
        *((_QWORD *)&v46 + 1) = v52;
        v41 = v46;
        v45 = *(_OWORD *)&off_1802A0520;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v45, (__int64)&v41) )
        {
          v33 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
          v35 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v35;
          }
          *(_QWORD *)&v43 = L" \n\r\t";
          *((_QWORD *)&v43 + 1) = 4LL;
          v41 = v43;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 17, &v41, v34);
          v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v54);
            return v37;
          }
          ++v11;
          goto LABEL_38;
        }
        if ( *((_BYTE *)v4 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return 2277843975LL;
        }
        v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v39;
        }
      }
      else
      {
        v57 = 0LL;
        v58 = 7LL;
        LOWORD(v56[0]) = 0;
        v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v56);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v20;
        }
        v21 = v56;
        if ( v58 >= 8 )
          v21 = (_QWORD *)v56[0];
        *(_QWORD *)&v47 = v21;
        *((_QWORD *)&v47 + 1) = v57;
        v41 = v47;
        HiveFromString = Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v41, 1, (_QWORD *)this + 21);
        v23 = HiveFromString;
        if ( HiveFromString < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)HiveFromString);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v23;
        }
        v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x29D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v54);
          return v25;
        }
        ++v9;
        std::wstring::_Tidy_deallocate((__int64)v56);
      }
LABEL_43:
      std::wstring::_Tidy_deallocate((__int64)v51);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v9 == 1 && v10 == 1 && v11 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v40[0]);
        std::wstring::_Tidy_deallocate((__int64)v54);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v54);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v54);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v16);
  }
  return result;
}
