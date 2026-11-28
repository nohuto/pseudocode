/*
 * XREFs of ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180156758
 * Callers:
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180156624 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A284 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D0EEC (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800D1128 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3D38 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010CA48 (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013F8AC (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023E0FC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023EE00 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosisSubnode(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  char *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::SelfDiagProfileDef **v11; // rax
  Microsoft::Diagnostics::SelfDiagProfileDef *v12; // r14
  volatile signed __int32 *v13; // rbx
  int v14; // r12d
  int v15; // r13d
  unsigned int Element; // edi
  __int64 v17; // rdi
  _QWORD *v18; // rax
  int InnerText; // eax
  int v20; // eax
  _QWORD *v21; // rax
  int v22; // eax
  Microsoft::Diagnostics::ScenarioDef *v23; // rdi
  unsigned int v24; // eax
  _BYTE *v25; // rdx
  int v26; // eax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  char v29; // r13
  char v30; // r12
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  std::_Ref_count_base *v35; // rcx
  unsigned int v36; // [rsp+34h] [rbp-354h] BYREF
  int v37; // [rsp+38h] [rbp-350h]
  int v38; // [rsp+3Ch] [rbp-34Ch]
  Microsoft::Diagnostics::ScenarioDef *v39; // [rsp+40h] [rbp-348h]
  __int128 v40; // [rsp+50h] [rbp-338h]
  const WCHAR *v41; // [rsp+60h] [rbp-328h]
  __int64 v42; // [rsp+68h] [rbp-320h]
  const WCHAR *v43; // [rsp+70h] [rbp-318h]
  __int64 v44; // [rsp+78h] [rbp-310h]
  __int128 v45; // [rsp+80h] [rbp-308h]
  __int128 v46; // [rsp+90h] [rbp-2F8h]
  __int128 v47; // [rsp+A0h] [rbp-2E8h]
  __int128 v48; // [rsp+B0h] [rbp-2D8h]
  const WCHAR *v49; // [rsp+C0h] [rbp-2C8h]
  __int64 v50; // [rsp+C8h] [rbp-2C0h]
  const WCHAR *v51; // [rsp+D0h] [rbp-2B8h]
  __int64 v52; // [rsp+D8h] [rbp-2B0h]
  const WCHAR *v53; // [rsp+E0h] [rbp-2A8h]
  __int64 v54; // [rsp+E8h] [rbp-2A0h]
  __int64 v55; // [rsp+F0h] [rbp-298h]
  __int128 v56; // [rsp+100h] [rbp-288h] BYREF
  __int128 v57; // [rsp+110h] [rbp-278h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v58; // [rsp+120h] [rbp-268h]
  volatile signed __int32 *v59; // [rsp+128h] [rbp-260h]
  __int64 v60; // [rsp+130h] [rbp-258h] BYREF
  std::_Ref_count_base *v61; // [rsp+138h] [rbp-250h]
  __int128 v62; // [rsp+140h] [rbp-248h] BYREF
  __int128 v63; // [rsp+150h] [rbp-238h] BYREF
  __int128 v64; // [rsp+160h] [rbp-228h] BYREF
  __int128 v65; // [rsp+170h] [rbp-218h] BYREF
  __int128 v66; // [rsp+180h] [rbp-208h] BYREF
  __int128 v67; // [rsp+190h] [rbp-1F8h] BYREF
  __int128 v68; // [rsp+1A0h] [rbp-1E8h] BYREF
  __int128 v69; // [rsp+1B0h] [rbp-1D8h] BYREF
  __int128 v70; // [rsp+1C0h] [rbp-1C8h] BYREF
  __int128 v71; // [rsp+1D0h] [rbp-1B8h] BYREF
  __int128 v72; // [rsp+1E0h] [rbp-1A8h] BYREF
  __int128 v73; // [rsp+1F0h] [rbp-198h] BYREF
  __int128 v74; // [rsp+200h] [rbp-188h] BYREF
  __int128 v75; // [rsp+210h] [rbp-178h] BYREF
  __int128 v76; // [rsp+220h] [rbp-168h] BYREF
  __int128 v77; // [rsp+230h] [rbp-158h] BYREF
  struct _GUID v78; // [rsp+240h] [rbp-148h] BYREF
  _QWORD v79[2]; // [rsp+250h] [rbp-138h] BYREF
  __int64 v80; // [rsp+260h] [rbp-128h]
  unsigned __int64 v81; // [rsp+268h] [rbp-120h]
  _QWORD v82[2]; // [rsp+270h] [rbp-118h] BYREF
  __m128i si128; // [rsp+280h] [rbp-108h]
  wchar_t v84[8]; // [rsp+290h] [rbp-F8h] BYREF
  __int64 v85; // [rsp+2A0h] [rbp-E8h]
  __int64 v86; // [rsp+2A8h] [rbp-E0h]
  _QWORD v87[2]; // [rsp+2B0h] [rbp-D8h] BYREF
  __int64 v88; // [rsp+2C0h] [rbp-C8h]
  unsigned __int64 v89; // [rsp+2C8h] [rbp-C0h]
  _QWORD v90[2]; // [rsp+2D0h] [rbp-B8h] BYREF
  __int64 v91; // [rsp+2E0h] [rbp-A8h]
  unsigned __int64 v92; // [rsp+2E8h] [rbp-A0h]
  wchar_t v93[8]; // [rsp+2F0h] [rbp-98h] BYREF
  __int64 v94; // [rsp+300h] [rbp-88h]
  __int64 v95; // [rsp+308h] [rbp-80h]
  wchar_t v96[8]; // [rsp+310h] [rbp-78h] BYREF
  __int64 v97; // [rsp+320h] [rbp-68h]
  __int64 v98; // [rsp+328h] [rbp-60h]
  CLSID v99; // [rsp+330h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v55 = -2LL;
  try
  {
    v39 = this;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52415LL);
      return 2277843989LL;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v82[0]) = 0;
    v56 = *(_OWORD *)&off_1802A0A80;
    v43 = &pwsz;
    v44 = 0LL;
    v57 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v57, &v56, v82) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v82);
      return 2277843970LL;
    }
    *((_BYTE *)this + 424) = 1;
    v8 = (char *)v82;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (char *)v82[0];
    if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v8, si128.m128i_i64[0], (char *)L"escalation", 10LL)
      && *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52416LL);
      std::wstring::_Tidy_deallocate((__int64)v82);
      return 2277843990LL;
    }
    if ( *((_QWORD *)a3 + 48) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52417LL);
      std::wstring::_Tidy_deallocate((__int64)v82);
      return 2277843991LL;
    }
    v11 = (Microsoft::Diagnostics::SelfDiagProfileDef **)Microsoft::Diagnostics::ITraceProfileDef::Create(
                                                           &v60,
                                                           2,
                                                           v9,
                                                           v10);
    v12 = *v11;
    v13 = (volatile signed __int32 *)v11[1];
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 2);
      v13 = (volatile signed __int32 *)v11[1];
    }
    v58 = v12;
    v59 = v13;
    if ( v61 )
      std::_Ref_count_base::_Decref(v61);
    v14 = 0;
    v38 = 0;
    v15 = 0;
    v37 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x61B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)Element);
          if ( v13 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
          goto LABEL_84;
        }
        if ( v15 )
        {
          if ( v14 == 1 )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::SelfDiagProfileDef *, _QWORD))(*(_QWORD *)v12 + 16LL))(
              v12,
              0LL);
            v34 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::SelfDiagProfileDef *))v12)(v12);
            LOWORD(v40) = 45;
            *((_QWORD *)&v40 + 1) = v34;
            *(_OWORD *)((char *)v39 + 456) = v40;
            *((_QWORD *)a3 + 48) = v12;
            v35 = (std::_Ref_count_base *)*((_QWORD *)a3 + 49);
            *((_QWORD *)a3 + 49) = v13;
            if ( v35 )
              std::_Ref_count_base::_Decref(v35);
            std::wstring::_Tidy_deallocate((__int64)v82);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x626,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v13 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x620,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v13 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        }
        std::wstring::_Tidy_deallocate((__int64)v82);
        return 2277843970LL;
      }
      v17 = 0LL;
      v80 = 0LL;
      v81 = 7LL;
      LOWORD(v79[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v79);
      v85 = 0LL;
      v86 = 7LL;
      v84[0] = 0;
      v18 = v79;
      if ( v81 >= 8 )
        v18 = (_QWORD *)v79[0];
      *(_QWORD *)&v45 = v18;
      *((_QWORD *)&v45 + 1) = v80;
      v62 = v45;
      v63 = *(_OWORD *)&off_1802A0880;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v63, (__int64)&v62) )
        break;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v84);
      Element = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
LABEL_84:
        std::wstring::_Tidy_deallocate((__int64)v82);
        return Element;
      }
      *((_DWORD *)v12 + 16) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v84);
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      Element = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        goto LABEL_84;
      }
      v38 = ++v14;
LABEL_79:
      std::wstring::_Tidy_deallocate((__int64)v84);
      std::wstring::_Tidy_deallocate((__int64)v79);
    }
    v21 = v79;
    if ( v81 >= 8 )
      v21 = (_QWORD *)v79[0];
    *(_QWORD *)&v46 = v21;
    *((_QWORD *)&v46 + 1) = v80;
    v64 = v46;
    v65 = *(_OWORD *)&off_1802A0890;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v65, (__int64)&v64) )
    {
      v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v84);
      Element = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5DB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        goto LABEL_84;
      }
      v23 = v39;
      v24 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v84);
      v36 = v24;
      v25 = (_BYTE *)*((_QWORD *)v23 + 55);
      if ( *((_BYTE **)v23 + 56) == v25 )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((void **)v23 + 54, v25, &v36);
      }
      else
      {
        *(_DWORD *)v25 = v24;
        *((_QWORD *)v23 + 55) += 4LL;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      Element = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        goto LABEL_84;
      }
      goto LABEL_79;
    }
    v27 = v79;
    if ( v81 >= 8 )
      v27 = (_QWORD *)v79[0];
    *(_QWORD *)&v47 = v27;
    *((_QWORD *)&v47 + 1) = v80;
    v66 = v47;
    v67 = *(_OWORD *)&off_1802A0860;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v67, (__int64)&v66) )
    {
      if ( !*((_BYTE *)a3 + 152) )
      {
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        Element = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x617,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate((__int64)v84);
          std::wstring::_Tidy_deallocate((__int64)v79);
          if ( v13 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
          goto LABEL_84;
        }
        goto LABEL_79;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x614,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v84);
      std::wstring::_Tidy_deallocate((__int64)v79);
      if ( v13 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
      std::wstring::_Tidy_deallocate((__int64)v82);
      result = 2277843975LL;
    }
    else
    {
      v88 = 0LL;
      v89 = 7LL;
      LOWORD(v87[0]) = 0;
      v68 = *(_OWORD *)&off_1802A0870;
      v41 = &pwsz;
      v42 = 0LL;
      v69 = (unsigned __int64)&pwsz;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v69, &v68, v87) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52418LL);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        std::wstring::_Tidy_deallocate((__int64)v82);
        result = 2277843992LL;
      }
      else
      {
        v28 = v87;
        if ( v89 >= 8 )
          v28 = (_QWORD *)v87[0];
        *(_QWORD *)&v48 = v28;
        *((_QWORD *)&v48 + 1) = v88;
        v70 = v48;
        if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString(&v70, &v99, 0) >= 0 )
        {
          v97 = 0LL;
          v98 = 7LL;
          v96[0] = 0;
          v29 = 4;
          v71 = *(_OWORD *)&off_1802A0840;
          v49 = &pwsz;
          v50 = 0LL;
          v72 = (unsigned __int64)&pwsz;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v72, &v71, v96) != 1 )
            v29 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v96);
          v94 = 0LL;
          v95 = 7LL;
          v93[0] = 0;
          v73 = *(_OWORD *)&off_1802A0850;
          v51 = &pwsz;
          v52 = 0LL;
          v74 = (unsigned __int64)&pwsz;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v74, &v73, v93) != 1 )
            v17 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v93);
          v91 = 0LL;
          v92 = 7LL;
          LOWORD(v90[0]) = 0;
          v30 = 0;
          v75 = *(_OWORD *)&off_1802A0830;
          v53 = &pwsz;
          v54 = 0LL;
          v76 = (unsigned __int64)&pwsz;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v76, &v75, v90) != 1 )
          {
            v31 = v90;
            if ( v92 >= 8 )
              v31 = (_QWORD *)v90[0];
            *(_QWORD *)&v40 = v31;
            *((_QWORD *)&v40 + 1) = v91;
            v77 = v40;
            v30 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v77);
          }
          v78 = v99;
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v12, &v78, v17, v17 == 0, v29, v30);
          v15 = ++v37;
          v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          Element = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x60E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v96);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v79);
            if ( v13 )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
            goto LABEL_84;
          }
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v96);
          std::wstring::_Tidy_deallocate((__int64)v87);
          v14 = v38;
          goto LABEL_79;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5EB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52419LL);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v79);
        if ( v13 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
        std::wstring::_Tidy_deallocate((__int64)v82);
        result = 2277843993LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v6);
  }
  return result;
}
