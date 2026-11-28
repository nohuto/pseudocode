/*
 * XREFs of ?ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180287550
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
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
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180286D20 (-CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  int v10; // r13d
  int v11; // r12d
  int v12; // r15d
  unsigned int Element; // edi
  __int64 v14; // r8
  int CurrentElementName; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  _QWORD *v19; // rax
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int InnerText; // eax
  int v27; // r8d
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // r8d
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  _QWORD *v37; // rax
  int v38; // eax
  int v39; // r8d
  unsigned int v40; // edi
  int v41; // eax
  unsigned int v42; // edi
  _QWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // edi
  _QWORD *v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  int v49; // eax
  unsigned int v50; // edi
  int v51[4]; // [rsp+20h] [rbp-178h] BYREF
  __int128 v52; // [rsp+30h] [rbp-168h] BYREF
  __int128 v53; // [rsp+40h] [rbp-158h] BYREF
  _QWORD *v54[2]; // [rsp+50h] [rbp-148h] BYREF
  __int128 v55; // [rsp+60h] [rbp-138h]
  __int128 v56; // [rsp+70h] [rbp-128h]
  struct Microsoft::Diagnostics::ScenarioParsingState *v57; // [rsp+80h] [rbp-118h]
  __int128 v58; // [rsp+90h] [rbp-108h]
  __int128 v59; // [rsp+A0h] [rbp-F8h]
  __int128 v60; // [rsp+B0h] [rbp-E8h]
  __int128 v61; // [rsp+C0h] [rbp-D8h]
  __int128 v62; // [rsp+D0h] [rbp-C8h]
  __int128 v63; // [rsp+E0h] [rbp-B8h]
  __int128 v64; // [rsp+F0h] [rbp-A8h]
  __int128 v65; // [rsp+100h] [rbp-98h]
  _QWORD v66[2]; // [rsp+110h] [rbp-88h] BYREF
  __int64 v67; // [rsp+120h] [rbp-78h]
  unsigned __int64 v68; // [rsp+128h] [rbp-70h]
  _QWORD v69[2]; // [rsp+130h] [rbp-68h] BYREF
  __int64 v70; // [rsp+140h] [rbp-58h]
  unsigned __int64 v71; // [rsp+148h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v57 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v51,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v54, (__int64)a3 + 112, v51[0]);
    v7 = (_QWORD *)((char *)this + 64);
    v8 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)&v55 = v7;
    *((_QWORD *)&v55 + 1) = v8;
    v56 = v55;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v54);
    v9 = 0;
    v51[0] = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
LABEL_65:
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v54[0]);
      return 0LL;
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v67 = 0LL;
      v68 = 7LL;
      LOWORD(v66[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v66);
      v16 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v66);
        return v16;
      }
      v19 = v66;
      if ( v68 >= 8 )
        v19 = (_QWORD *)v66[0];
      *(_QWORD *)&v55 = v19;
      *((_QWORD *)&v55 + 1) = v67;
      v53 = v55;
      v52 = *(_OWORD *)&off_1802DEBE0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v52, (__int64 *)&v53) )
      {
        v25 = v66;
        if ( v68 >= 8 )
          v25 = (_QWORD *)v66[0];
        *(_QWORD *)&v59 = v25;
        *((_QWORD *)&v59 + 1) = v67;
        v52 = v59;
        v53 = *(_OWORD *)&off_1802DEBD0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v53, (__int64 *)&v52) )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
          v28 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v28;
          }
          *(_QWORD *)&v60 = L" \n\r\t";
          *((_QWORD *)&v60 + 1) = 4LL;
          v52 = v60;
          Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v52, v27);
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v30;
          }
          ++v10;
LABEL_40:
          v9 = v51[0];
          goto LABEL_55;
        }
        v31 = v66;
        if ( v68 >= 8 )
          v31 = (_QWORD *)v66[0];
        *(_QWORD *)&v61 = v31;
        *((_QWORD *)&v61 + 1) = v67;
        v52 = v61;
        v53 = *(_OWORD *)&off_1802DEBC0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v53, (__int64 *)&v52) )
        {
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 21);
          v34 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v34;
          }
          *(_QWORD *)&v62 = L" \n\r\t";
          *((_QWORD *)&v62 + 1) = 4LL;
          v52 = v62;
          Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 21, &v52, v33);
          v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v35);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v36;
          }
          ++v11;
          goto LABEL_40;
        }
        v37 = v66;
        if ( v68 >= 8 )
          v37 = (_QWORD *)v66[0];
        *(_QWORD *)&v63 = v37;
        *((_QWORD *)&v63 + 1) = v67;
        v52 = v63;
        v53 = *(_OWORD *)&off_1802DEBB0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v53, (__int64 *)&v52) )
        {
          v38 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 25);
          v40 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v38);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v40;
          }
          *(_QWORD *)&v64 = L" \n\r\t";
          *((_QWORD *)&v64 + 1) = 4LL;
          v52 = v64;
          Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 25, &v52, v39);
          v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v42 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v41);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v42;
          }
          ++v12;
          goto LABEL_40;
        }
        v43 = v66;
        if ( v68 >= 8 )
          v43 = (_QWORD *)v66[0];
        *(_QWORD *)&v65 = v43;
        *((_QWORD *)&v65 + 1) = v67;
        v52 = v65;
        v53 = *(_OWORD *)&off_1802DEB70;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v53, (__int64 *)&v52) )
        {
          if ( *((_BYTE *)v57 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return 2277843975LL;
          }
          v49 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v50 = v49;
          if ( v49 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v49);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v50;
          }
        }
        else
        {
          v70 = 0LL;
          v71 = 7LL;
          LOWORD(v69[0]) = 0;
          v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v69);
          v45 = v44;
          if ( v44 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v44);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v45;
          }
          v46 = v69;
          if ( v71 >= 8 )
            v46 = (_QWORD *)v69[0];
          *(_QWORD *)&v56 = v46;
          *((_QWORD *)&v56 + 1) = v70;
          v52 = v56;
          *((_BYTE *)this + 232) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v52);
          v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v66);
            return v48;
          }
          std::wstring::_Tidy_deallocate((__int64)v69);
        }
      }
      else
      {
        v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
        v22 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v66);
          return v22;
        }
        *(_QWORD *)&v58 = L" \n\r\t";
        *((_QWORD *)&v58 + 1) = 4LL;
        v52 = v58;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 13, &v52, v21);
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v66);
          return v24;
        }
        v9 = ++v51[0];
      }
LABEL_55:
      std::wstring::_Tidy_deallocate((__int64)v66);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v9 == 1 && v10 == 1 && v11 == 1 && v12 == 1 )
    {
      Microsoft::Diagnostics::SetRegKeyActionDef::CacheHash(this, 0LL, v14);
      goto LABEL_65;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x108,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
                           v17);
  }
  return result;
}
