/*
 * XREFs of ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18001F0F0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18010199C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180101ADC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180101B94 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028A460 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  std::_Ref_count_base *v7; // rax
  std::_Ref_count_base *v8; // rcx
  int v9; // r15d
  int v10; // r14d
  unsigned int Element; // eax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // ebx
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  std::_Ref_count_base *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rax
  int InnerText; // eax
  unsigned int v25; // ebx
  char **v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  __int64 *v33; // rax
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  std::_Ref_count_base *v37; // rbx
  __int16 v38[8]; // [rsp+20h] [rbp-108h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v40; // [rsp+40h] [rbp-E8h]
  std::_Ref_count_base *v41[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v42; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v43; // [rsp+70h] [rbp-B8h]
  _QWORD v44[2]; // [rsp+80h] [rbp-A8h] BYREF
  std::_Ref_count_base *v45; // [rsp+90h] [rbp-98h]
  unsigned __int64 v46; // [rsp+98h] [rbp-90h]
  _QWORD v47[2]; // [rsp+A0h] [rbp-88h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-78h]
  char *v49[2]; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v50; // [rsp+D0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v38,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v38, (__int64)a3 + 112, v38[0]);
  v7 = (Microsoft::Diagnostics::StopTraceActionDef *)((char *)this + 64);
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v7 = *(std::_Ref_count_base **)v7;
  v39[0] = v7;
  v39[1] = v8;
  v40 = *(_OWORD *)v39;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v38);
  v9 = 0;
  v10 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v47[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v14 = Element;
    if ( Element )
      break;
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v44);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v44);
      std::wstring::_Tidy_deallocate((__int64)v47);
      return v16;
    }
    v18 = (std::_Ref_count_base *)v44;
    if ( v46 >= 8 )
      v18 = (std::_Ref_count_base *)v44[0];
    v39[0] = v18;
    v39[1] = v45;
    v42 = *(_OWORD *)v39;
    *(_OWORD *)v41 = *(_OWORD *)&off_1802DECD0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v41, (__int64 *)&v42) )
    {
      v23 = v44;
      if ( v46 >= 8 )
        v23 = (_QWORD *)v44[0];
      *(_QWORD *)&v43 = v23;
      *((_QWORD *)&v43 + 1) = v45;
      *(_OWORD *)v41 = v43;
      v42 = *(_OWORD *)&off_1802DECC0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)v41) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v47);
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
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v47);
          return v32;
        }
      }
      else
      {
        v50.m128i_i64[0] = 0LL;
        v50.m128i_i64[1] = 7LL;
        LOWORD(v49[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v49);
        v25 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v49);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v47);
          return v25;
        }
        v26 = v49;
        if ( v50.m128i_i64[1] >= 8uLL )
          v26 = (char **)v49[0];
        *(_QWORD *)&v40 = v26;
        *((_QWORD *)&v40 + 1) = v50.m128i_i64[0];
        *(_OWORD *)v41 = v40;
        v27 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v41, (CLSID *)((char *)this + 104), 0);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v49);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v47);
          return v28;
        }
        v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate((__int64)v49);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v47);
          return v30;
        }
        ++v9;
        std::wstring::_Tidy_deallocate((__int64)v49);
      }
    }
    else
    {
      v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v47);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return v20;
      }
      v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v44);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return v22;
      }
      ++v10;
    }
    std::wstring::_Tidy_deallocate((__int64)v44);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v9 == 1 && v10 == 1 )
    {
      v33 = Microsoft::Diagnostics::ITraceProfileDef::Create(v41, 0, v12, v13);
      std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
        v39,
        v33);
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      v50 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v49[0]) = 0;
      v34 = v47;
      if ( si128.m128i_i64[1] >= 8uLL )
        v34 = (_QWORD *)v47[0];
      *(_QWORD *)&v40 = v34;
      *((_QWORD *)&v40 + 1) = si128.m128i_i64[0];
      v42 = v40;
      v35 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v42, (__int64)v49);
      v36 = v35;
      if ( v35 >= 0 )
      {
        v37 = v39[0];
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v39[0], (__int64)v49);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v37 + 16LL))(v37, 0LL);
        *((_QWORD *)this + 15) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v37)(v37);
        std::string::_Tidy_deallocate(v49);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (__int64 *)a3 + 43,
          v39);
        (*(void (__fastcall **)(Microsoft::Diagnostics::StopTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v38);
        if ( v39[1] )
          std::_Ref_count_base::_Decref(v39[1]);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)v35);
        std::string::_Tidy_deallocate(v49);
        if ( v39[1] )
          std::_Ref_count_base::_Decref(v39[1]);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return v36;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v47);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v47);
    return v14;
  }
}
