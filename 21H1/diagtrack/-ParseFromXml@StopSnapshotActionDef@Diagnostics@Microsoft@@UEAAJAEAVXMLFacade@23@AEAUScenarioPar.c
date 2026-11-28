/*
 * XREFs of ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027ABD0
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
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180154044 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18027A860 (-CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v4; // r14
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r12d
  int v10; // r13d
  int v11; // r15d
  unsigned int Element; // edi
  __int64 v13; // r8
  int CurrentElementName; // eax
  unsigned int v15; // edi
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // r8d
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  _QWORD *v23; // rax
  int InnerText; // eax
  int v25; // r8d
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  _QWORD *v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // ebx
  int v38[4]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v39; // [rsp+30h] [rbp-108h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v40; // [rsp+40h] [rbp-F8h]
  _QWORD *v41; // [rsp+48h] [rbp-F0h] BYREF
  __int128 v42; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v43; // [rsp+60h] [rbp-D8h]
  __int128 v44; // [rsp+70h] [rbp-C8h]
  __int128 v45; // [rsp+80h] [rbp-B8h]
  __int128 v46; // [rsp+90h] [rbp-A8h]
  __int128 v47; // [rsp+A0h] [rbp-98h]
  _QWORD v48[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-78h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-70h]
  _QWORD v51[4]; // [rsp+D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v4 = a3;
  v40 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v38,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v41, (__int64)v4 + 112, v38[0]);
  v7 = (_QWORD *)((char *)this + 64);
  v8 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)v38 = v7;
  *(_QWORD *)&v38[2] = v8;
  v43 = *(_OWORD *)v38;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v41);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( !Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)Element);
          return Element;
        }
LABEL_42:
        if ( v9 + v10 == 1 )
        {
          if ( v11 == 1 && *((_BYTE *)this + 172) )
          {
            Microsoft::Diagnostics::StopSnapshotActionDef::CacheHash(this, 0LL, v13);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v41);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
              (const char *)0x87C52402LL);
            return 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)0x87C52402LL);
          return 2277843970LL;
        }
      }
      v49 = 0LL;
      v50 = 7LL;
      LOWORD(v48[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v48);
      v15 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v48);
        return v15;
      }
      v17 = v48;
      if ( v50 >= 8 )
        v17 = (_QWORD *)v48[0];
      *(_QWORD *)&v44 = v17;
      *((_QWORD *)&v44 + 1) = v49;
      v42 = v44;
      v39 = *(_OWORD *)&off_1802DE940;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v39, (__int64 *)&v42) )
        break;
      v23 = v48;
      if ( v50 >= 8 )
        v23 = (_QWORD *)v48[0];
      *(_QWORD *)&v46 = v23;
      *((_QWORD *)&v46 + 1) = v49;
      v39 = v46;
      v42 = *(_OWORD *)&off_1802DE930;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)&v39) )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 17);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v26;
        }
        *(_QWORD *)&v47 = L" \n\r\t";
        *((_QWORD *)&v47 + 1) = 4LL;
        v39 = v47;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v39, v25);
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v28;
        }
        ++v10;
        goto LABEL_23;
      }
      v29 = v48;
      if ( v50 >= 8 )
        v29 = (_QWORD *)v48[0];
      *(_QWORD *)&v43 = v29;
      *((_QWORD *)&v43 + 1) = v49;
      v39 = v43;
      v42 = *(_OWORD *)&off_1802DE910;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)&v39) )
      {
        if ( *((_BYTE *)v4 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return 2277843975LL;
        }
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v35;
        }
      }
      else
      {
        v51[2] = 0LL;
        v51[3] = 7LL;
        LOWORD(v51[0]) = 0;
        v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v51);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v31;
        }
        v38[0] = Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)v51);
        LOBYTE(v38[1]) = 1;
        *((_QWORD *)this + 21) = *(_QWORD *)v38;
        v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v33;
        }
        ++v11;
        std::wstring::_Tidy_deallocate((__int64)v51);
      }
LABEL_36:
      std::wstring::_Tidy_deallocate((__int64)v48);
    }
    v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 13);
    v20 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v20;
    }
    *(_QWORD *)&v45 = L" \n\r\t";
    *((_QWORD *)&v45 + 1) = 4LL;
    v39 = v45;
    Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 13, &v39, v19);
    v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v22;
    }
    ++v9;
LABEL_23:
    v4 = v40;
    goto LABEL_36;
  }
  v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v37 = v36;
  if ( v36 >= 0 )
    goto LABEL_42;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDE,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
    (const char *)(unsigned int)v36);
  return v37;
}
