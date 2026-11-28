/*
 * XREFs of ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18026D190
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
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E0EC0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3D38 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@XZ @ 0x18011C64C (-back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_tra.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013F8AC (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B2F0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18015067C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150908 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023E0FC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18026C85C (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // rax
  const void *v9; // r11
  int v10; // r15d
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned int Element; // eax
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // edi
  int CurrentElementName; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  __int64 result; // rax
  char *v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  char *v27; // rax
  int InnerText; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  __int64 *v35; // rax
  __int64 v36; // rsi
  volatile signed __int32 *v37; // rdi
  _QWORD *v38; // rax
  int v39; // eax
  unsigned int v40; // r15d
  int v41; // [rsp+24h] [rbp-344h] BYREF
  _QWORD *v42; // [rsp+28h] [rbp-340h] BYREF
  __int64 v43; // [rsp+30h] [rbp-338h] BYREF
  std::_Ref_count_base *v44; // [rsp+38h] [rbp-330h]
  __int128 v45; // [rsp+40h] [rbp-328h]
  const WCHAR *v46; // [rsp+50h] [rbp-318h]
  __int64 v47; // [rsp+58h] [rbp-310h]
  __int128 v48; // [rsp+60h] [rbp-308h]
  const WCHAR *v49; // [rsp+70h] [rbp-2F8h]
  __int64 v50; // [rsp+78h] [rbp-2F0h]
  __int128 v51; // [rsp+80h] [rbp-2E8h]
  const WCHAR *v52; // [rsp+90h] [rbp-2D8h]
  __int64 v53; // [rsp+98h] [rbp-2D0h]
  const WCHAR *v54; // [rsp+A0h] [rbp-2C8h]
  __int64 v55; // [rsp+A8h] [rbp-2C0h]
  __int128 v56; // [rsp+B0h] [rbp-2B8h]
  __int128 v57; // [rsp+C0h] [rbp-2A8h]
  __int128 v58; // [rsp+D0h] [rbp-298h]
  __int128 v59; // [rsp+E0h] [rbp-288h]
  __int64 v60; // [rsp+F0h] [rbp-278h]
  unsigned __int128 v61; // [rsp+100h] [rbp-268h] BYREF
  unsigned __int128 v62; // [rsp+110h] [rbp-258h] BYREF
  __int128 v63; // [rsp+120h] [rbp-248h] BYREF
  unsigned __int128 v64; // [rsp+130h] [rbp-238h] BYREF
  unsigned __int128 v65; // [rsp+140h] [rbp-228h] BYREF
  __int128 v66; // [rsp+150h] [rbp-218h] BYREF
  unsigned __int128 v67; // [rsp+160h] [rbp-208h] BYREF
  unsigned __int128 v68; // [rsp+170h] [rbp-1F8h] BYREF
  unsigned __int128 v69; // [rsp+180h] [rbp-1E8h] BYREF
  unsigned __int128 v70; // [rsp+190h] [rbp-1D8h] BYREF
  __int128 v71; // [rsp+1A0h] [rbp-1C8h] BYREF
  __int128 v72; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int128 v73; // [rsp+1C0h] [rbp-1A8h] BYREF
  __int128 v74; // [rsp+1D0h] [rbp-198h] BYREF
  __int128 v75; // [rsp+1E0h] [rbp-188h] BYREF
  __int128 v76; // [rsp+1F0h] [rbp-178h] BYREF
  __int64 v77; // [rsp+200h] [rbp-168h] BYREF
  std::_Ref_count_base *v78; // [rsp+208h] [rbp-160h]
  __int128 v79; // [rsp+210h] [rbp-158h] BYREF
  char v80[16]; // [rsp+220h] [rbp-148h] BYREF
  __int64 v81; // [rsp+230h] [rbp-138h]
  unsigned __int64 v82; // [rsp+238h] [rbp-130h]
  _QWORD v83[2]; // [rsp+240h] [rbp-128h] BYREF
  __m128i v84; // [rsp+250h] [rbp-118h]
  _QWORD v85[2]; // [rsp+260h] [rbp-108h] BYREF
  __m128i v86; // [rsp+270h] [rbp-F8h]
  _QWORD v87[2]; // [rsp+280h] [rbp-E8h] BYREF
  __m128i v88; // [rsp+290h] [rbp-D8h]
  _QWORD v89[2]; // [rsp+2A0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+2B0h] [rbp-B8h]
  wchar_t v91[8]; // [rsp+2C0h] [rbp-A8h] BYREF
  __m128i v92; // [rsp+2D0h] [rbp-98h]
  _QWORD v93[2]; // [rsp+2E0h] [rbp-88h] BYREF
  __int64 v94; // [rsp+2F0h] [rbp-78h]
  unsigned __int64 v95; // [rsp+2F8h] [rbp-70h]
  _BYTE v96[16]; // [rsp+300h] [rbp-68h] BYREF
  __m128i v97; // [rsp+310h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v60 = -2LL;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v41,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v42, (_QWORD *)a3 + 14, v41);
    v7 = v42;
    v8 = std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)v42);
    std::wstring::assign((char *)(v8 + 8), v9, *((_QWORD *)this + 10));
    v10 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89[0]) = 0;
    v61 = *(_OWORD *)&off_1802A4170;
    v46 = &pwsz;
    v47 = 0LL;
    v62 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v62, &v61, v89) != 1 )
    {
      v11 = v89;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (_QWORD *)v89[0];
      *(_QWORD *)&v48 = v11;
      *((_QWORD *)&v48 + 1) = si128.m128i_i64[0];
      v63 = v48;
      *((_BYTE *)this + 105) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v63);
    }
    v88 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v87[0]) = 0;
    v64 = *(_OWORD *)&off_1802A4160;
    v49 = &pwsz;
    v50 = 0LL;
    v65 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v65, &v64, v87) != 1 )
    {
      v12 = v87;
      if ( v88.m128i_i64[1] >= 8uLL )
        v12 = (_QWORD *)v87[0];
      *(_QWORD *)&v51 = v12;
      *((_QWORD *)&v51 + 1) = v88.m128i_i64[0];
      v66 = v51;
      *((_BYTE *)this + 106) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v66);
    }
    v92 = _mm_load_si128((const __m128i *)&_xmm);
    v91[0] = 0;
    v67 = *(_OWORD *)&off_1802A4150;
    v52 = &pwsz;
    v53 = 0LL;
    v68 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v68, &v67, v91) != 1 )
      *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v91);
    v86 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v85[0]) = 0;
    v69 = *(_OWORD *)&off_1802A4140;
    v54 = &pwsz;
    v55 = 0LL;
    v70 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v70, &v69, v85) != 1 )
    {
      v13 = v85;
      if ( v86.m128i_i64[1] >= 8uLL )
        v13 = (_QWORD *)v85[0];
      *(_QWORD *)&v56 = v13;
      *((_QWORD *)&v56 + 1) = v86.m128i_i64[0];
      v71 = v56;
      *((_BYTE *)this + 107) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v71);
    }
    v84 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v83[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v17 = Element;
      if ( Element )
        break;
      v81 = 0LL;
      v82 = 7LL;
      *(_WORD *)v80 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v80);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v80);
        std::wstring::_Tidy_deallocate((__int64)v83);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v89);
        return v19;
      }
      v22 = v80;
      if ( v82 >= 8 )
        v22 = *(char **)v80;
      *(_QWORD *)&v57 = v22;
      *((_QWORD *)&v57 + 1) = v81;
      v72 = v57;
      v73 = *(_OWORD *)&off_1802A4190;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v73, (__int64)&v72) )
      {
        v27 = v80;
        if ( v82 >= 8 )
          v27 = *(char **)v80;
        *(_QWORD *)&v58 = v27;
        *((_QWORD *)&v58 + 1) = v81;
        v74 = v58;
        v75 = *(_OWORD *)&off_1802A4180;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v75, (__int64)&v74) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x141,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return 2277843975LL;
          }
          v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x144,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v34;
          }
        }
        else
        {
          v94 = 0LL;
          v95 = 7LL;
          LOWORD(v93[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v93);
          v29 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x139,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v29;
          }
          v30 = v93;
          if ( v95 >= 8 )
            v30 = (_QWORD *)v93[0];
          *(_QWORD *)&v59 = v30;
          *((_QWORD *)&v59 + 1) = v94;
          v76 = v59;
          *((_BYTE *)this + 104) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v76);
          v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            return v32;
          }
          std::wstring::_Tidy_deallocate((__int64)v93);
        }
      }
      else
      {
        v23 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v83);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x131,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return v24;
        }
        v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x132,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          return v26;
        }
        ++v10;
      }
      std::wstring::_Tidy_deallocate((__int64)v80);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v10 == 1 )
      {
        v35 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v77, 0, v15, v16);
        v36 = *v35;
        v37 = (volatile signed __int32 *)v35[1];
        if ( v37 )
        {
          _InterlockedIncrement(v37 + 2);
          v37 = (volatile signed __int32 *)v35[1];
          v7 = v42;
        }
        v43 = v36;
        v44 = (std::_Ref_count_base *)v37;
        if ( v78 )
          std::_Ref_count_base::_Decref(v78);
        v97 = _mm_load_si128((const __m128i *)&_xmm);
        v96[0] = 0;
        v38 = v83;
        if ( v84.m128i_i64[1] >= 8uLL )
          v38 = (_QWORD *)v83[0];
        *(_QWORD *)&v45 = v38;
        *((_QWORD *)&v45 + 1) = v84.m128i_i64[0];
        v79 = v45;
        v39 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v79, (__int64)v96);
        v40 = v39;
        if ( v39 >= 0 )
        {
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v36, (__int64)v96);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 16LL))(v36, 0LL);
          *((_QWORD *)this + 14) = (**(__int64 (__fastcall ***)(__int64))v36)(v36);
          std::string::_Tidy_deallocate((__int64)v96);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
            (_QWORD *)a3 + 43,
            &v43);
          (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v7);
          if ( v44 )
            std::_Ref_count_base::_Decref(v44);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x157,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v39);
          std::string::_Tidy_deallocate((__int64)v96);
          if ( v37 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v37);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          result = v40;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v83);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v89);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v83);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v91);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v89);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x163,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v20);
  }
  return result;
}
