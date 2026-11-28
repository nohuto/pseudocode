/*
 * XREFs of ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18026B080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D99D0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C9DC (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D590 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013FC9C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180150ABC (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150D48 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18018E0FC (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239650 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802686AC (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // rax
  const void *v9; // r11
  int v10; // r15d
  int v11; // r12d
  _QWORD *v12; // rax
  char v13; // al
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  unsigned int Element; // edi
  __int64 v19; // r8
  const char *v20; // r9
  int CurrentElementName; // eax
  unsigned int v22; // edi
  char *v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  char *v28; // rax
  int InnerText; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  wchar_t *v33; // rcx
  char *v34; // rax
  int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  unsigned int v41; // edi
  __int64 *v42; // rax
  __int64 v43; // rsi
  volatile signed __int32 *v44; // rdi
  _QWORD *v45; // rax
  int v46; // eax
  unsigned int v47; // r15d
  unsigned int v48; // [rsp+20h] [rbp-328h]
  _BYTE v49[2]; // [rsp+24h] [rbp-324h] BYREF
  __int16 v50; // [rsp+26h] [rbp-322h] BYREF
  _QWORD *v51; // [rsp+28h] [rbp-320h] BYREF
  __int64 v52; // [rsp+30h] [rbp-318h] BYREF
  std::_Ref_count_base *v53; // [rsp+38h] [rbp-310h]
  __int128 v54; // [rsp+40h] [rbp-308h]
  const WCHAR *v55; // [rsp+50h] [rbp-2F8h]
  __int64 v56; // [rsp+58h] [rbp-2F0h]
  __int128 v57; // [rsp+60h] [rbp-2E8h]
  const WCHAR *v58; // [rsp+70h] [rbp-2D8h]
  __int64 v59; // [rsp+78h] [rbp-2D0h]
  __int128 v60; // [rsp+80h] [rbp-2C8h]
  const WCHAR *v61; // [rsp+90h] [rbp-2B8h]
  __int64 v62; // [rsp+98h] [rbp-2B0h]
  __int128 v63; // [rsp+A0h] [rbp-2A8h]
  __int128 v64; // [rsp+B0h] [rbp-298h]
  __int128 v65; // [rsp+C0h] [rbp-288h]
  __int128 v66; // [rsp+D0h] [rbp-278h]
  __int64 v67; // [rsp+E0h] [rbp-268h]
  unsigned __int128 v68; // [rsp+F0h] [rbp-258h] BYREF
  unsigned __int128 v69; // [rsp+100h] [rbp-248h] BYREF
  __int128 v70; // [rsp+110h] [rbp-238h] BYREF
  unsigned __int128 v71; // [rsp+120h] [rbp-228h] BYREF
  unsigned __int128 v72; // [rsp+130h] [rbp-218h] BYREF
  __int128 v73; // [rsp+140h] [rbp-208h] BYREF
  unsigned __int128 v74; // [rsp+150h] [rbp-1F8h] BYREF
  unsigned __int128 v75; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v76; // [rsp+170h] [rbp-1D8h] BYREF
  __int128 v77; // [rsp+180h] [rbp-1C8h] BYREF
  __int128 v78; // [rsp+190h] [rbp-1B8h] BYREF
  __int128 v79; // [rsp+1A0h] [rbp-1A8h] BYREF
  __int128 v80; // [rsp+1B0h] [rbp-198h] BYREF
  __int128 v81; // [rsp+1C0h] [rbp-188h] BYREF
  __int128 v82; // [rsp+1D0h] [rbp-178h] BYREF
  __int64 v83; // [rsp+1E0h] [rbp-168h] BYREF
  std::_Ref_count_base *v84; // [rsp+1E8h] [rbp-160h]
  __int128 v85; // [rsp+1F0h] [rbp-158h] BYREF
  char v86[16]; // [rsp+200h] [rbp-148h] BYREF
  __int64 v87; // [rsp+210h] [rbp-138h]
  unsigned __int64 v88; // [rsp+218h] [rbp-130h]
  _QWORD v89[2]; // [rsp+220h] [rbp-128h] BYREF
  __m128i si128; // [rsp+230h] [rbp-118h]
  _QWORD v91[2]; // [rsp+240h] [rbp-108h] BYREF
  __m128i v92; // [rsp+250h] [rbp-F8h]
  _QWORD v93[2]; // [rsp+260h] [rbp-E8h] BYREF
  __m128i v94; // [rsp+270h] [rbp-D8h]
  _QWORD v95[2]; // [rsp+280h] [rbp-C8h] BYREF
  __m128i v96; // [rsp+290h] [rbp-B8h]
  wchar_t v97[8]; // [rsp+2A0h] [rbp-A8h] BYREF
  __int64 v98; // [rsp+2B0h] [rbp-98h]
  __int64 v99; // [rsp+2B8h] [rbp-90h]
  wchar_t v100[8]; // [rsp+2C0h] [rbp-88h] BYREF
  __int64 v101; // [rsp+2D0h] [rbp-78h]
  __int64 v102; // [rsp+2D8h] [rbp-70h]
  _BYTE v103[16]; // [rsp+2E0h] [rbp-68h] BYREF
  __m128i v104; // [rsp+2F0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v67 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    &v50,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v51, (_QWORD *)a3 + 14, v50);
    v7 = v51;
    v8 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v51);
    std::wstring::assign((char *)(v8 + 8), v9, *((_QWORD *)this + 10));
    v10 = 0;
    v11 = 0;
    v48 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89[0]) = 0;
    v68 = *(_OWORD *)&off_1802A0150;
    v55 = &pwsz;
    v56 = 0LL;
    v69 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v69, &v68, v89) != 1 )
    {
      v12 = v89;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = (_QWORD *)v89[0];
      *(_QWORD *)&v57 = v12;
      *((_QWORD *)&v57 + 1) = si128.m128i_i64[0];
      v70 = v57;
      v13 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v70);
      *((_BYTE *)this + 121) = v13;
      if ( v13 )
      {
        if ( *((_BYTE *)this + 16) == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C51044LL);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return 2277838916LL;
        }
      }
    }
    v94 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v93[0]) = 0;
    v71 = *(_OWORD *)&off_1802A0140;
    v58 = &pwsz;
    v59 = 0LL;
    v72 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v72, &v71, v93) != 1 )
    {
      v16 = v93;
      if ( v94.m128i_i64[1] >= 8uLL )
        v16 = (_QWORD *)v93[0];
      *(_QWORD *)&v54 = v16;
      *((_QWORD *)&v54 + 1) = v94.m128i_i64[0];
      v73 = v54;
      *((_BYTE *)this + 122) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v73);
    }
    v92 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v91[0]) = 0;
    v74 = *(_OWORD *)&off_1802A0130;
    v61 = &pwsz;
    v62 = 0LL;
    v75 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v75, &v74, v91) != 1 )
    {
      if ( *((_BYTE *)a3 + 400) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51035LL);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v89);
        return 2277838901LL;
      }
      v17 = v91;
      if ( v92.m128i_i64[1] >= 8uLL )
        v17 = (_QWORD *)v91[0];
      *(_QWORD *)&v63 = v17;
      *((_QWORD *)&v63 + 1) = v92.m128i_i64[0];
      v76 = v63;
      *((_BYTE *)this + 123) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v76);
    }
    v96 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v95[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v87 = 0LL;
      v88 = 7LL;
      *(_WORD *)v86 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v86);
      v22 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v86);
        std::wstring::_Tidy_deallocate((__int64)v95);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v89);
        return v22;
      }
      v23 = v86;
      if ( v88 >= 8 )
        v23 = *(char **)v86;
      *(_QWORD *)&v64 = v23;
      *((_QWORD *)&v64 + 1) = v87;
      v77 = v64;
      v78 = *(_OWORD *)&off_1802A0180;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v78, (__int64)&v77) )
      {
        v28 = v86;
        if ( v88 >= 8 )
          v28 = *(char **)v86;
        *(_QWORD *)&v65 = v28;
        *((_QWORD *)&v65 + 1) = v87;
        v79 = v65;
        v80 = *(_OWORD *)&off_1802A0170;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v80, (__int64)&v79) )
        {
          v98 = 0LL;
          v99 = 7LL;
          v97[0] = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v97);
          v30 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v97);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v30;
          }
          *((_QWORD *)this + 14) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v97);
          v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)v97);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v32;
          }
          ++v11;
          v33 = v97;
LABEL_46:
          std::wstring::_Tidy_deallocate((__int64)v33);
          goto LABEL_51;
        }
        v34 = v86;
        if ( v88 >= 8 )
          v34 = *(char **)v86;
        *(_QWORD *)&v66 = v34;
        *((_QWORD *)&v66 + 1) = v87;
        v81 = v66;
        v82 = *(_OWORD *)&off_1802A0160;
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v82, (__int64)&v81) )
        {
          v101 = 0LL;
          v102 = 7LL;
          v100[0] = 0;
          v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v100);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x106,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v35);
            std::wstring::_Tidy_deallocate((__int64)v100);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v36;
          }
          LOBYTE(v37) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v100);
          *((_BYTE *)this + 120) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v49, v37);
          v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v39 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v38);
            std::wstring::_Tidy_deallocate((__int64)v100);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v39;
          }
          ++v48;
          v33 = v100;
          goto LABEL_46;
        }
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v95);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return 2277843975LL;
        }
        v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x115,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v95);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return v41;
        }
      }
      else
      {
        v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v95);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v95);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return v25;
        }
        v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v95);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return v27;
        }
        ++v10;
      }
LABEL_51:
      std::wstring::_Tidy_deallocate((__int64)v86);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v10 == 1 )
      {
        if ( v11 == 1 )
        {
          if ( v48 <= 1 )
          {
            v49[1] = 0;
            v42 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v83, 0, v19, v20);
            v43 = *v42;
            v44 = (volatile signed __int32 *)v42[1];
            if ( v44 )
            {
              _InterlockedIncrement(v44 + 2);
              v44 = (volatile signed __int32 *)v42[1];
              v7 = v51;
            }
            v52 = v43;
            v53 = (std::_Ref_count_base *)v44;
            if ( v84 )
              std::_Ref_count_base::_Decref(v84);
            v104 = _mm_load_si128((const __m128i *)&_xmm);
            v103[0] = 0;
            v45 = v95;
            if ( v96.m128i_i64[1] >= 8uLL )
              v45 = (_QWORD *)v95[0];
            *(_QWORD *)&v60 = v45;
            *((_QWORD *)&v60 + 1) = v96.m128i_i64[0];
            v85 = v60;
            v46 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v85, (__int64)v103);
            v47 = v46;
            if ( v46 >= 0 )
            {
              Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v43, (__int64)v103);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 16LL))(v43, 0LL);
              *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(__int64))v43)(v43);
              std::string::_Tidy_deallocate((__int64)v103);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
                (_QWORD *)a3 + 43,
                &v52);
              (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v7);
              if ( v53 )
                std::_Ref_count_base::_Decref(v53);
              std::wstring::_Tidy_deallocate((__int64)v95);
              std::wstring::_Tidy_deallocate((__int64)v91);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v89);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::string::_Tidy_deallocate((__int64)v103);
              if ( v44 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v44);
              std::wstring::_Tidy_deallocate((__int64)v95);
              std::wstring::_Tidy_deallocate((__int64)v91);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v89);
              result = v47;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x128,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)0x87C52402LL);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            result = 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x123,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)v95);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          result = 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v95);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v89);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v95);
      std::wstring::_Tidy_deallocate((__int64)v91);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)v89);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           v14);
  }
  return result;
}
