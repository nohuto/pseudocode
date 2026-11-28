/*
 * XREFs of ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DCBD0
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
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DDADC (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800F95BC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBA60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18011F738 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180139738 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028D440 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  std::_Ref_count_base *v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rax
  int v9; // r14d
  int v10; // r12d
  unsigned int v11; // r13d
  int *v12; // rax
  char v13; // al
  std::_Ref_count_base *v15; // rax
  unsigned int Element; // esi
  __int64 v17; // r8
  const char *v18; // r9
  int CurrentElementName; // eax
  unsigned int v20; // esi
  char **v21; // rdx
  int v22; // esi
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // esi
  int v26; // eax
  unsigned int v27; // esi
  char **v28; // rdx
  int v29; // esi
  __int64 v30; // r8
  int InnerText; // eax
  unsigned int v32; // esi
  int v33; // eax
  unsigned int v34; // esi
  char **v35; // rdx
  int v36; // esi
  __int64 v37; // r8
  int v38; // eax
  unsigned int v39; // esi
  __int64 v40; // rdx
  int v41; // eax
  unsigned int v42; // esi
  int v43; // eax
  unsigned int v44; // esi
  _QWORD *v45; // rax
  char **v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  std::_Ref_count_base *v49; // rdi
  std::_Ref_count_base *v50[2]; // [rsp+20h] [rbp-148h] BYREF
  int v51; // [rsp+30h] [rbp-138h] BYREF
  _QWORD *v52; // [rsp+38h] [rbp-130h] BYREF
  __m128i v53; // [rsp+40h] [rbp-128h] BYREF
  __int64 v54; // [rsp+50h] [rbp-118h]
  __int64 v55; // [rsp+58h] [rbp-110h]
  char **v56; // [rsp+60h] [rbp-108h] BYREF
  std::_Ref_count_base *v57; // [rsp+68h] [rbp-100h]
  unsigned __int64 v58; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v59; // [rsp+78h] [rbp-F0h]
  int v60[2]; // [rsp+80h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+90h] [rbp-D8h]
  char *v62[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __m128i v63; // [rsp+B0h] [rbp-B8h]
  char *v64[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __m128i v65; // [rsp+D0h] [rbp-98h]
  char *v66[2]; // [rsp+E0h] [rbp-88h] BYREF
  __m128i v67; // [rsp+F0h] [rbp-78h]
  char *v68[2]; // [rsp+100h] [rbp-68h] BYREF
  __m128i v69; // [rsp+110h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    &v51,
    *((unsigned __int16 *)this + 48));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v52, (__int64)a3 + 112, v51);
  v6 = (Microsoft::Diagnostics::StartTraceActionDef *)((char *)this + 64);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v6 = *(std::_Ref_count_base **)v6;
  v50[0] = v6;
  v50[1] = v7;
  v53 = *(__m128i *)v50;
  v8 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v52);
  std::wstring::assign<std::wstring_view,void>((void **)(v8 + 8), &v53);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v60[0]) = 0;
  v53 = *(__m128i *)&off_1802D1ED8;
  v50[0] = (std::_Ref_count_base *)word_1802EF930;
  v50[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v50,
                       &v53,
                       v60) != 1 )
  {
    v12 = v60;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = *(int **)v60;
    v50[0] = (std::_Ref_count_base *)v12;
    v50[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v53 = *(__m128i *)v50;
    v13 = Microsoft::Diagnostics::Utils::String::ToBool(&v53);
    *((_BYTE *)this + 121) = v13;
    if ( v13 )
    {
      if ( *((_BYTE *)this + 16) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51044LL);
        std::wstring::_Tidy_deallocate((char **)v60);
        return 2277838916LL;
      }
    }
  }
  v65 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v64[0]) = 0;
  v53 = *(__m128i *)&off_1802D1F08;
  v50[0] = (std::_Ref_count_base *)word_1802EF930;
  v50[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v50,
                       &v53,
                       v64) != 1 )
  {
    v15 = (std::_Ref_count_base *)v64;
    if ( v65.m128i_i64[1] >= 8uLL )
      v15 = (std::_Ref_count_base *)v64[0];
    v50[0] = v15;
    v50[1] = (std::_Ref_count_base *)v65.m128i_i64[0];
    v53 = *(__m128i *)v50;
    *((_BYTE *)this + 122) = Microsoft::Diagnostics::Utils::String::ToBool(&v53);
  }
  v67 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v66[0]) = 0;
  v53 = *(__m128i *)&off_1802D1F18;
  v50[0] = (std::_Ref_count_base *)word_1802EF930;
  v50[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v50,
                       &v53,
                       v66) != 1 )
    *((_DWORD *)this + 31) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v66);
  v63 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v58 = 0LL;
    v59 = 7LL;
    LOWORD(v56) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)&v56);
    v20 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((char **)&v56);
      std::wstring::_Tidy_deallocate(v62);
      std::wstring::_Tidy_deallocate(v66);
      std::wstring::_Tidy_deallocate(v64);
      std::wstring::_Tidy_deallocate((char **)v60);
      return v20;
    }
    v21 = (char **)&v56;
    if ( v59 >= 8 )
      v21 = v56;
    v22 = v58;
    v53 = *(__m128i *)&off_1802D1EA8;
    v23 = 12LL;
    if ( v58 < 0xC )
      v23 = v58;
    if ( (unsigned int)_o__wcsnicmp(L"traceprofile", v21, v23) || v53.m128i_i32[2] != v22 )
    {
      v28 = (char **)&v56;
      if ( v59 >= 8 )
        v28 = v56;
      v29 = v58;
      v53 = *(__m128i *)&off_1802D1C10;
      v30 = 14LL;
      if ( v58 < 0xE )
        v30 = v58;
      if ( !(unsigned int)_o__wcsnicmp(L"maxdurationsec", v28, v30) && v53.m128i_i32[2] == v29 )
      {
        v54 = 0LL;
        v55 = 7LL;
        v53.m128i_i16[0] = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v53);
        v32 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((char **)&v53);
          std::wstring::_Tidy_deallocate((char **)&v56);
          std::wstring::_Tidy_deallocate(v62);
          std::wstring::_Tidy_deallocate(v66);
          std::wstring::_Tidy_deallocate(v64);
          std::wstring::_Tidy_deallocate((char **)v60);
          return v32;
        }
        *((_QWORD *)this + 14) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v53);
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate((char **)&v53);
          std::wstring::_Tidy_deallocate((char **)&v56);
          std::wstring::_Tidy_deallocate(v62);
          std::wstring::_Tidy_deallocate(v66);
          std::wstring::_Tidy_deallocate(v64);
          std::wstring::_Tidy_deallocate((char **)v60);
          return v34;
        }
        ++v10;
LABEL_52:
        std::wstring::_Tidy_deallocate((char **)&v53);
        goto LABEL_57;
      }
      v35 = (char **)&v56;
      if ( v59 >= 8 )
        v35 = v56;
      v36 = v58;
      v53 = *(__m128i *)&off_1802D1E98;
      v37 = 13LL;
      if ( v58 < 0xD )
        v37 = v58;
      if ( !(unsigned int)_o__wcsnicmp(L"tracepriority", v35, v37) && v53.m128i_i32[2] == v36 )
      {
        v54 = 0LL;
        v55 = 7LL;
        v53.m128i_i16[0] = 0;
        v38 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v53);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate((char **)&v53);
          std::wstring::_Tidy_deallocate((char **)&v56);
          std::wstring::_Tidy_deallocate(v62);
          std::wstring::_Tidy_deallocate(v66);
          std::wstring::_Tidy_deallocate(v64);
          std::wstring::_Tidy_deallocate((char **)v60);
          return v39;
        }
        LOBYTE(v40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v53);
        *((_BYTE *)this + 120) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v51, v40);
        v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x101,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v41);
          std::wstring::_Tidy_deallocate((char **)&v53);
          std::wstring::_Tidy_deallocate((char **)&v56);
          std::wstring::_Tidy_deallocate(v62);
          std::wstring::_Tidy_deallocate(v66);
          std::wstring::_Tidy_deallocate(v64);
          std::wstring::_Tidy_deallocate((char **)v60);
          return v42;
        }
        ++v11;
        goto LABEL_52;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((char **)&v56);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v66);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Tidy_deallocate((char **)v60);
        return 2277843975LL;
      }
      v43 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v44 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v43);
        std::wstring::_Tidy_deallocate((char **)&v56);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v66);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Tidy_deallocate((char **)v60);
        return v44;
      }
    }
    else
    {
      v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v62);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((char **)&v56);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v66);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Tidy_deallocate((char **)v60);
        return v25;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((char **)&v56);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v66);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Tidy_deallocate((char **)v60);
        return v27;
      }
      ++v9;
    }
LABEL_57:
    std::wstring::_Tidy_deallocate((char **)&v56);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v9 == 1 )
    {
      if ( v10 == 1 )
      {
        if ( v11 <= 1 )
        {
          v45 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v56, 0, v17, v18);
          std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
            v50,
            v45);
          if ( v57 )
            std::_Ref_count_base::_Decref(v57);
          v69 = _mm_load_si128((const __m128i *)&_xmm);
          LOBYTE(v68[0]) = 0;
          v46 = v62;
          if ( v63.m128i_i64[1] >= 8uLL )
            v46 = (char **)v62[0];
          v53.m128i_i64[0] = (__int64)v46;
          v53.m128i_i64[1] = v63.m128i_i64[0];
          v47 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v53, (__int64)v68);
          v48 = v47;
          if ( v47 >= 0 )
          {
            v49 = v50[0];
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v50[0], (__int64)v68);
            (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v49 + 16LL))(v49, 0LL);
            *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v49)(v49);
            std::string::_Tidy_deallocate(v68);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
              (char *)a3 + 344,
              v50);
            (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v52);
            if ( v50[1] )
              std::_Ref_count_base::_Decref(v50[1]);
            std::wstring::_Tidy_deallocate(v62);
            std::wstring::_Tidy_deallocate(v66);
            std::wstring::_Tidy_deallocate(v64);
            std::wstring::_Tidy_deallocate((char **)v60);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x125,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v47);
            std::string::_Tidy_deallocate(v68);
            if ( v50[1] )
              std::_Ref_count_base::_Decref(v50[1]);
            std::wstring::_Tidy_deallocate(v62);
            std::wstring::_Tidy_deallocate(v66);
            std::wstring::_Tidy_deallocate(v64);
            std::wstring::_Tidy_deallocate((char **)v60);
            return v48;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate(v62);
          std::wstring::_Tidy_deallocate(v66);
          std::wstring::_Tidy_deallocate(v64);
          std::wstring::_Tidy_deallocate((char **)v60);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v66);
        std::wstring::_Tidy_deallocate(v64);
        std::wstring::_Tidy_deallocate((char **)v60);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate(v62);
      std::wstring::_Tidy_deallocate(v66);
      std::wstring::_Tidy_deallocate(v64);
      std::wstring::_Tidy_deallocate((char **)v60);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate(v62);
    std::wstring::_Tidy_deallocate(v66);
    std::wstring::_Tidy_deallocate(v64);
    std::wstring::_Tidy_deallocate((char **)v60);
    return Element;
  }
}
