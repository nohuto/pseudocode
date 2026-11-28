/*
 * XREFs of ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F8940
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180037C84 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004FEEC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180050440 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180051334 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800535D0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800A2AA0 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800A44D0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x1800A49F4 (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800AABCC (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800AAD64 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800AC21C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800F95BC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBA60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18011F738 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180139738 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028D440 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  std::_Ref_count_base *v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rax
  std::_Ref_count_base *v11; // rax
  std::_Ref_count_base *v12; // rax
  unsigned int Element; // eax
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // ebx
  int CurrentElementName; // eax
  unsigned int v18; // ebx
  int *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int *v25; // rax
  int InnerText; // eax
  unsigned int v27; // ebx
  char **v28; // rax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  _QWORD *v33; // rax
  char **v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  std::_Ref_count_base *v37; // rbx
  std::_Ref_count_base *v38[2]; // [rsp+20h] [rbp-198h] BYREF
  __m128i v39; // [rsp+30h] [rbp-188h] BYREF
  _QWORD *v40[2]; // [rsp+40h] [rbp-178h] BYREF
  __m128i v41; // [rsp+50h] [rbp-168h] BYREF
  std::_Ref_count_base *v42[2]; // [rsp+60h] [rbp-158h] BYREF
  __m128i v43; // [rsp+70h] [rbp-148h] BYREF
  int v44[2]; // [rsp+80h] [rbp-138h] BYREF
  std::_Ref_count_base *v45; // [rsp+90h] [rbp-128h]
  unsigned __int64 v46; // [rsp+98h] [rbp-120h]
  char *v47[2]; // [rsp+A0h] [rbp-118h] BYREF
  __m128i v48; // [rsp+B0h] [rbp-108h]
  char *v49[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __m128i v50; // [rsp+D0h] [rbp-E8h]
  char *v51[2]; // [rsp+E0h] [rbp-D8h] BYREF
  __m128i v52; // [rsp+F0h] [rbp-C8h]
  char *v53[2]; // [rsp+100h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+110h] [rbp-A8h]
  char *v55[2]; // [rsp+120h] [rbp-98h] BYREF
  __m128i v56; // [rsp+130h] [rbp-88h]
  char *v57[2]; // [rsp+140h] [rbp-78h] BYREF
  __m128i v58; // [rsp+150h] [rbp-68h]
  char *v59[2]; // [rsp+160h] [rbp-58h] BYREF
  __m128i v60; // [rsp+170h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v40,
    *((unsigned __int16 *)this + 48));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v40, (__int64)a3 + 112, (__int16)v40[0]);
  v6 = (Microsoft::Diagnostics::SnapTraceActionDef *)((char *)this + 64);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v6 = *(std::_Ref_count_base **)v6;
  v38[0] = v6;
  v38[1] = v7;
  v39 = *(__m128i *)v38;
  v8 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v40[0]);
  std::wstring::assign<std::wstring_view,void>((void **)(v8 + 8), &v39);
  v9 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v53[0]) = 0;
  v39 = *(__m128i *)&off_1802D2018;
  v38[1] = 0LL;
  v41 = (__m128i)(unsigned __int64)word_1802EF930;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v41, &v39, v53) != 1 )
  {
    v10 = (std::_Ref_count_base *)v53;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (std::_Ref_count_base *)v53[0];
    v38[0] = v10;
    v38[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v39 = *(__m128i *)v38;
    *((_BYTE *)this + 105) = Microsoft::Diagnostics::Utils::String::ToBool(&v39);
  }
  v52 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v51[0]) = 0;
  v39 = *(__m128i *)&off_1802D2028;
  v38[1] = 0LL;
  v41 = (__m128i)(unsigned __int64)word_1802EF930;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v41, &v39, v51) != 1 )
  {
    v11 = (std::_Ref_count_base *)v51;
    if ( v52.m128i_i64[1] >= 8uLL )
      v11 = (std::_Ref_count_base *)v51[0];
    v38[0] = v11;
    v38[1] = (std::_Ref_count_base *)v52.m128i_i64[0];
    v39 = *(__m128i *)v38;
    *((_BYTE *)this + 106) = Microsoft::Diagnostics::Utils::String::ToBool(&v39);
  }
  v60 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v59[0]) = 0;
  v39 = *(__m128i *)&off_1802D2008;
  v38[1] = 0LL;
  v41 = (__m128i)(unsigned __int64)word_1802EF930;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v41, &v39, v59) != 1 )
    *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v59);
  v50 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v49[0]) = 0;
  v39 = *(__m128i *)&off_1802D1FE8;
  v38[1] = 0LL;
  v41 = (__m128i)(unsigned __int64)word_1802EF930;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v41, &v39, v49) != 1 )
  {
    v12 = (std::_Ref_count_base *)v49;
    if ( v50.m128i_i64[1] >= 8uLL )
      v12 = (std::_Ref_count_base *)v49[0];
    v38[0] = v12;
    v38[1] = (std::_Ref_count_base *)v50.m128i_i64[0];
    v39 = *(__m128i *)v38;
    *((_BYTE *)this + 107) = Microsoft::Diagnostics::Utils::String::ToBool(&v39);
  }
  v58 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v57[0]) = 0;
  v39 = *(__m128i *)&off_1802D1FF8;
  v38[0] = (std::_Ref_count_base *)word_1802EF930;
  v38[1] = 0LL;
  v41 = (__m128i)(unsigned __int64)word_1802EF930;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v41, &v39, v57) != 1 )
    *((_DWORD *)this + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v57);
  v48 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v47[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v16 = Element;
    if ( Element )
      break;
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v44);
    v18 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((char **)v44);
      std::wstring::_Tidy_deallocate(v47);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(v49);
      std::wstring::_Tidy_deallocate(v59);
      std::wstring::_Tidy_deallocate(v51);
      std::wstring::_Tidy_deallocate(v53);
      return v18;
    }
    v20 = v44;
    if ( v46 >= 8 )
      v20 = *(int **)v44;
    v38[0] = (std::_Ref_count_base *)v20;
    v38[1] = v45;
    v43 = *(__m128i *)v38;
    *(_OWORD *)v42 = *(_OWORD *)&off_1802E1FE0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v42, v43.m128i_i64) )
    {
      v25 = v44;
      if ( v46 >= 8 )
        v25 = *(int **)v44;
      v41.m128i_i64[0] = (__int64)v25;
      v41.m128i_i64[1] = (__int64)v45;
      *(__m128i *)v42 = v41;
      v43 = *(__m128i *)&off_1802E1FD0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v43.m128i_i64, (__int64 *)v42) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x152,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((char **)v44);
          std::wstring::_Tidy_deallocate(v47);
          std::wstring::_Tidy_deallocate(v57);
          std::wstring::_Tidy_deallocate(v49);
          std::wstring::_Tidy_deallocate(v59);
          std::wstring::_Tidy_deallocate(v51);
          std::wstring::_Tidy_deallocate(v53);
          return 2277843975LL;
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x155,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((char **)v44);
          std::wstring::_Tidy_deallocate(v47);
          std::wstring::_Tidy_deallocate(v57);
          std::wstring::_Tidy_deallocate(v49);
          std::wstring::_Tidy_deallocate(v59);
          std::wstring::_Tidy_deallocate(v51);
          std::wstring::_Tidy_deallocate(v53);
          return v32;
        }
      }
      else
      {
        v56.m128i_i64[0] = 0LL;
        v56.m128i_i64[1] = 7LL;
        LOWORD(v55[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v55);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate(v55);
          std::wstring::_Tidy_deallocate((char **)v44);
          std::wstring::_Tidy_deallocate(v47);
          std::wstring::_Tidy_deallocate(v57);
          std::wstring::_Tidy_deallocate(v49);
          std::wstring::_Tidy_deallocate(v59);
          std::wstring::_Tidy_deallocate(v51);
          std::wstring::_Tidy_deallocate(v53);
          return v27;
        }
        v28 = v55;
        if ( v56.m128i_i64[1] >= 8uLL )
          v28 = (char **)v55[0];
        v39.m128i_i64[0] = (__int64)v28;
        v39.m128i_i64[1] = v56.m128i_i64[0];
        *(__m128i *)v42 = v39;
        *((_BYTE *)this + 104) = Microsoft::Diagnostics::Utils::String::ToBool(v42);
        v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate(v55);
          std::wstring::_Tidy_deallocate((char **)v44);
          std::wstring::_Tidy_deallocate(v47);
          std::wstring::_Tidy_deallocate(v57);
          std::wstring::_Tidy_deallocate(v49);
          std::wstring::_Tidy_deallocate(v59);
          std::wstring::_Tidy_deallocate(v51);
          std::wstring::_Tidy_deallocate(v53);
          return v30;
        }
        std::wstring::_Tidy_deallocate(v55);
      }
    }
    else
    {
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v47);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x142,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((char **)v44);
        std::wstring::_Tidy_deallocate(v47);
        std::wstring::_Tidy_deallocate(v57);
        std::wstring::_Tidy_deallocate(v49);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v51);
        std::wstring::_Tidy_deallocate(v53);
        return v22;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x143,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((char **)v44);
        std::wstring::_Tidy_deallocate(v47);
        std::wstring::_Tidy_deallocate(v57);
        std::wstring::_Tidy_deallocate(v49);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v51);
        std::wstring::_Tidy_deallocate(v53);
        return v24;
      }
      ++v9;
    }
    std::wstring::_Tidy_deallocate((char **)v44);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v9 == 1 )
    {
      v33 = Microsoft::Diagnostics::ITraceProfileDef::Create(v42, 0, v14, v15);
      std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
        v38,
        v33);
      if ( v42[1] )
        std::_Ref_count_base::_Decref(v42[1]);
      v56 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v55[0]) = 0;
      v34 = v47;
      if ( v48.m128i_i64[1] >= 8uLL )
        v34 = (char **)v47[0];
      v39.m128i_i64[0] = (__int64)v34;
      v39.m128i_i64[1] = v48.m128i_i64[0];
      v43 = v39;
      v35 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v43, (__int64)v55);
      v36 = v35;
      if ( v35 >= 0 )
      {
        v37 = v38[0];
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v38[0], (__int64)v55);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v37 + 16LL))(v37, 0LL);
        *((_QWORD *)this + 14) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v37)(v37);
        std::string::_Tidy_deallocate(v55);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (char *)a3 + 344,
          v38);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v40[0]);
        if ( v38[1] )
          std::_Ref_count_base::_Decref(v38[1]);
        std::wstring::_Tidy_deallocate(v47);
        std::wstring::_Tidy_deallocate(v57);
        std::wstring::_Tidy_deallocate(v49);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v51);
        std::wstring::_Tidy_deallocate(v53);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x168,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v35);
        std::string::_Tidy_deallocate(v55);
        if ( v38[1] )
          std::_Ref_count_base::_Decref(v38[1]);
        std::wstring::_Tidy_deallocate(v47);
        std::wstring::_Tidy_deallocate(v57);
        std::wstring::_Tidy_deallocate(v49);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v51);
        std::wstring::_Tidy_deallocate(v53);
        return v36;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate(v47);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(v49);
      std::wstring::_Tidy_deallocate(v59);
      std::wstring::_Tidy_deallocate(v51);
      std::wstring::_Tidy_deallocate(v53);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate(v47);
    std::wstring::_Tidy_deallocate(v57);
    std::wstring::_Tidy_deallocate(v49);
    std::wstring::_Tidy_deallocate(v59);
    std::wstring::_Tidy_deallocate(v51);
    std::wstring::_Tidy_deallocate(v53);
    return v16;
  }
}
