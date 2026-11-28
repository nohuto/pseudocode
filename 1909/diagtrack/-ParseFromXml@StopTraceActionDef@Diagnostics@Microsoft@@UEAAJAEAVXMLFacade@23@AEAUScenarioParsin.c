/*
 * XREFs of ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180270B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E0EC0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C64C (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013F8AC (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B2F0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18015067C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150908 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18026C85C (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  __int64 v7; // rax
  const void *v8; // r11
  unsigned int Element; // edi
  __int64 v10; // r8
  const char *v11; // r9
  int CurrentElementName; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  char *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // r14d
  char *v22; // rax
  int InnerText; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  int v30; // r12d
  int v31; // eax
  unsigned int v32; // edi
  __int64 *v33; // rax
  __int64 v34; // rsi
  volatile signed __int32 *v35; // rdi
  _QWORD *v36; // rbx
  _QWORD *v37; // rax
  int v38; // eax
  unsigned int v39; // r14d
  int v40; // [rsp+24h] [rbp-1A4h] BYREF
  _QWORD *v41; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v42; // [rsp+30h] [rbp-198h] BYREF
  std::_Ref_count_base *v43; // [rsp+38h] [rbp-190h]
  __int128 v44; // [rsp+40h] [rbp-188h]
  __int128 v45; // [rsp+50h] [rbp-178h]
  __int128 v46; // [rsp+60h] [rbp-168h]
  __int128 v47; // [rsp+70h] [rbp-158h]
  __int64 v48; // [rsp+80h] [rbp-148h]
  __int128 v49; // [rsp+90h] [rbp-138h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-128h] BYREF
  __int128 v51; // [rsp+B0h] [rbp-118h] BYREF
  __int128 v52; // [rsp+C0h] [rbp-108h] BYREF
  __int128 v53; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v55; // [rsp+E8h] [rbp-E0h]
  __int128 v56; // [rsp+F0h] [rbp-D8h] BYREF
  char v57[16]; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+110h] [rbp-B8h]
  unsigned __int64 v59; // [rsp+118h] [rbp-B0h]
  _QWORD v60[2]; // [rsp+120h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+130h] [rbp-98h]
  _QWORD v62[2]; // [rsp+140h] [rbp-88h] BYREF
  __int64 v63; // [rsp+150h] [rbp-78h]
  unsigned __int64 v64; // [rsp+158h] [rbp-70h]
  _BYTE v65[16]; // [rsp+160h] [rbp-68h] BYREF
  __m128i v66; // [rsp+170h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v48 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v40,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v41, (_QWORD *)a3 + 14, v40);
    v36 = v41;
    v7 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v41);
    std::wstring::assign((char *)(v7 + 8), v8, *((_QWORD *)this + 10));
    v30 = 0;
    v21 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v60[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v58 = 0LL;
      v59 = 7LL;
      *(_WORD *)v57 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v57);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::wstring::_Tidy_deallocate((__int64)v60);
        return v13;
      }
      v16 = v57;
      if ( v59 >= 8 )
        v16 = *(char **)v57;
      *(_QWORD *)&v44 = v16;
      *((_QWORD *)&v44 + 1) = v58;
      v49 = v44;
      v50 = *(_OWORD *)&off_1802A4300;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v50, (__int64)&v49) )
      {
        v22 = v57;
        if ( v59 >= 8 )
          v22 = *(char **)v57;
        *(_QWORD *)&v45 = v22;
        *((_QWORD *)&v45 + 1) = v58;
        v51 = v45;
        v52 = *(_OWORD *)&off_1802A42F0;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v52, (__int64)&v51) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            return 2277843975LL;
          }
          v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            return v32;
          }
        }
        else
        {
          v63 = 0LL;
          v64 = 7LL;
          LOWORD(v62[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v62);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            return v24;
          }
          v25 = v62;
          if ( v64 >= 8 )
            v25 = (_QWORD *)v62[0];
          *(_QWORD *)&v46 = v25;
          *((_QWORD *)&v46 + 1) = v63;
          v53 = v46;
          v26 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v53, (CLSID *)((char *)this + 104), 0);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            return v27;
          }
          v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
              (const char *)(unsigned int)v28);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v60);
            return v29;
          }
          ++v30;
          std::wstring::_Tidy_deallocate((__int64)v62);
        }
      }
      else
      {
        v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v60);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v60);
          return v18;
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v57);
          std::wstring::_Tidy_deallocate((__int64)v60);
          return v20;
        }
        ++v21;
      }
      std::wstring::_Tidy_deallocate((__int64)v57);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v30 == 1 && v21 == 1 )
      {
        v33 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v54, 0, v10, v11);
        v34 = *v33;
        v35 = (volatile signed __int32 *)v33[1];
        if ( v35 )
        {
          _InterlockedIncrement(v35 + 2);
          v35 = (volatile signed __int32 *)v33[1];
          v36 = v41;
        }
        v42 = v34;
        v43 = (std::_Ref_count_base *)v35;
        if ( v55 )
          std::_Ref_count_base::_Decref(v55);
        v66 = _mm_load_si128((const __m128i *)&_xmm);
        v65[0] = 0;
        v37 = v60;
        if ( si128.m128i_i64[1] >= 8uLL )
          v37 = (_QWORD *)v60[0];
        *(_QWORD *)&v47 = v37;
        *((_QWORD *)&v47 + 1) = si128.m128i_i64[0];
        v56 = v47;
        v38 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v56, (__int64)v65);
        v39 = v38;
        if ( v38 >= 0 )
        {
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v34, (__int64)v65);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 16LL))(v34, 0LL);
          *((_QWORD *)this + 15) = (**(__int64 (__fastcall ***)(__int64))v34)(v34);
          std::string::_Tidy_deallocate((__int64)v65);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
            (_QWORD *)a3 + 43,
            &v42);
          (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v36);
          if ( v43 )
            std::_Ref_count_base::_Decref(v43);
          std::wstring::_Tidy_deallocate((__int64)v60);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v38);
          std::string::_Tidy_deallocate((__int64)v65);
          if ( v35 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35);
          std::wstring::_Tidy_deallocate((__int64)v60);
          result = v39;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v60);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v60);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v14);
  }
  return result;
}
