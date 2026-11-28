/*
 * XREFs of ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015177C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154650 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E0EC0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3D38 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18013F8AC (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150908 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180158BDC (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023DE00 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023E0FC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E7D4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023EE00 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  _QWORD *v7; // rax
  char v8; // r13
  _QWORD *v9; // rax
  __int64 v10; // r12
  const wchar_t *v11; // rcx
  const char *v12; // r9
  __int64 result; // rax
  unsigned int Element; // eax
  unsigned int v15; // ebx
  _QWORD *v16; // rax
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  _QWORD *v26; // rax
  _BYTE *v27; // rbx
  __int64 v28; // rdi
  char v29; // si
  __int64 v30; // rax
  const char *v31; // r9
  __int16 v32; // cx
  std::_Ref_count_base *v33; // rcx
  char v34; // [rsp+20h] [rbp-278h]
  int v35; // [rsp+24h] [rbp-274h] BYREF
  __int128 v36; // [rsp+28h] [rbp-270h]
  const WCHAR *v37; // [rsp+40h] [rbp-258h]
  __int64 v38; // [rsp+48h] [rbp-250h]
  __int128 v39; // [rsp+50h] [rbp-248h]
  const WCHAR *v40; // [rsp+60h] [rbp-238h]
  __int64 v41; // [rsp+68h] [rbp-230h]
  __int128 v42; // [rsp+70h] [rbp-228h]
  const WCHAR *v43; // [rsp+80h] [rbp-218h]
  __int64 v44; // [rsp+88h] [rbp-210h]
  __int128 v45; // [rsp+90h] [rbp-208h]
  __int128 v46; // [rsp+A0h] [rbp-1F8h]
  __int64 v47; // [rsp+B0h] [rbp-1E8h]
  __int64 v48; // [rsp+B8h] [rbp-1E0h]
  __int128 v49; // [rsp+C0h] [rbp-1D8h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-1C8h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-1B8h] BYREF
  __int128 v52; // [rsp+F0h] [rbp-1A8h] BYREF
  __int128 v53; // [rsp+100h] [rbp-198h] BYREF
  __int128 v54; // [rsp+110h] [rbp-188h] BYREF
  __int128 v55; // [rsp+120h] [rbp-178h] BYREF
  __int128 v56; // [rsp+130h] [rbp-168h] BYREF
  __int128 v57; // [rsp+140h] [rbp-158h] BYREF
  __int128 v58; // [rsp+150h] [rbp-148h] BYREF
  __int128 v59; // [rsp+160h] [rbp-138h] BYREF
  _BYTE *v60; // [rsp+170h] [rbp-128h]
  __int64 v61; // [rsp+178h] [rbp-120h]
  __int64 v62; // [rsp+180h] [rbp-118h] BYREF
  std::_Ref_count_base *v63; // [rsp+188h] [rbp-110h]
  wchar_t *String[3]; // [rsp+190h] [rbp-108h] BYREF
  unsigned __int64 v65; // [rsp+1A8h] [rbp-F0h]
  _QWORD v66[2]; // [rsp+1B0h] [rbp-E8h] BYREF
  __m128i v67; // [rsp+1C0h] [rbp-D8h]
  _QWORD v68[2]; // [rsp+1D0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp-B8h]
  _QWORD v70[2]; // [rsp+1F0h] [rbp-A8h] BYREF
  __m128i v71; // [rsp+200h] [rbp-98h]
  _QWORD v72[2]; // [rsp+210h] [rbp-88h] BYREF
  __int64 v73; // [rsp+220h] [rbp-78h]
  unsigned __int64 v74; // [rsp+228h] [rbp-70h]
  _BYTE v75[16]; // [rsp+230h] [rbp-68h] BYREF
  __m128i v76; // [rsp+240h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v47 = -2LL;
  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v68[0]) = 0;
  v34 = 0;
  v49 = *(_OWORD *)&off_1802A0900;
  v37 = &pwsz;
  v38 = 0LL;
  v50 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v50, &v49, v68) != 1 )
    {
      v7 = v68;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (_QWORD *)v68[0];
      *(_QWORD *)&v39 = v7;
      *((_QWORD *)&v39 + 1) = si128.m128i_i64[0];
      v51 = v39;
      v34 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v51);
    }
    v67 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v66[0]) = 0;
    v8 = 0;
    v52 = *(_OWORD *)&off_1802A08D0;
    v40 = &pwsz;
    v41 = 0LL;
    v53 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v53, &v52, v66) != 1 )
    {
      v9 = v66;
      if ( v67.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v66[0];
      *(_QWORD *)&v42 = v9;
      *((_QWORD *)&v42 + 1) = v67.m128i_i64[0];
      v54 = v42;
      v8 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v54);
    }
    String[2] = 0LL;
    v65 = 7LL;
    LOWORD(String[0]) = 0;
    LOWORD(v10) = 0;
    v55 = *(_OWORD *)&off_1802A08E0;
    v43 = &pwsz;
    v44 = 0LL;
    v56 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v56, &v55, String) != 1 )
    {
      v11 = (const wchar_t *)String;
      if ( v65 >= 8 )
        v11 = String[0];
      v10 = _wcstoi64(v11, 0LL, 0);
      v48 = v10;
    }
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x530,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52412LL);
      std::wstring::_Tidy_deallocate((__int64)String);
      std::wstring::_Tidy_deallocate((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v68);
      result = 2277843986LL;
    }
    else
    {
      v71 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v70[0]) = 0;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v15 = Element;
        if ( Element )
          break;
        v73 = 0LL;
        v74 = 7LL;
        LOWORD(v72[0]) = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v72);
        v16 = v72;
        if ( v74 >= 8 )
          v16 = (_QWORD *)v72[0];
        *(_QWORD *)&v45 = v16;
        *((_QWORD *)&v45 + 1) = v73;
        v57 = v45;
        v58 = *(_OWORD *)&off_1802A08C0;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v58, (__int64)&v57) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x544,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v72);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            return 2277843975LL;
          }
          v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x547,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)v72);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            return v22;
          }
        }
        else
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v70);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x53C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v72);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            return v18;
          }
          ++v6;
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x53E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v72);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            return v20;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v72);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v6 )
        {
          v76 = _mm_load_si128((const __m128i *)&_xmm);
          v75[0] = 0;
          v23 = v70;
          if ( v71.m128i_i64[1] >= 8uLL )
            v23 = (_QWORD *)v70[0];
          *(_QWORD *)&v46 = v23;
          *((_QWORD *)&v46 + 1) = v71.m128i_i64[0];
          v59 = v46;
          if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v59, (__int64)v75) >= 0 )
          {
            v26 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v62, 1, v24, v25);
            v27 = (_BYTE *)*v26;
            v28 = v26[1];
            if ( v28 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
              v28 = v26[1];
            }
            v60 = v27;
            v61 = v28;
            if ( v63 )
              std::_Ref_count_base::_Decref(v63);
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v27, (__int64)v75);
            (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v27 + 16LL))(v27, 0LL);
            v29 = v27[16];
            v30 = (**(__int64 (__fastcall ***)(_BYTE *))v27)(v27);
            if ( v29 )
            {
              switch ( v29 )
              {
                case 1:
                  v32 = 44;
                  break;
                case 2:
                  v32 = 45;
                  break;
                case 3:
                  v32 = 46;
                  break;
                default:
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    1064LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                    v31);
                  __debugbreak();
              }
            }
            else
            {
              v32 = 43;
            }
            LOWORD(v36) = v32;
            *((_QWORD *)&v36 + 1) = v30;
            *((_OWORD *)this + 25) = v36;
            *((_BYTE *)this + 416) = v8;
            *((_BYTE *)this + 417) = v34;
            *((_WORD *)this + 210) = *(_WORD *)Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(
                                                 &v35,
                                                 (unsigned __int16)v10);
            *((_QWORD *)a3 + 46) = v27;
            v33 = (std::_Ref_count_base *)*((_QWORD *)a3 + 47);
            *((_QWORD *)a3 + 47) = v28;
            if ( v33 )
              std::_Ref_count_base::_Decref(v33);
            std::string::_Tidy_deallocate((__int64)v75);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x557,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52413LL);
            std::string::_Tidy_deallocate((__int64)v75);
            std::wstring::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::wstring::_Tidy_deallocate((__int64)v68);
            result = 2277843987LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x550,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)v70);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v68);
          result = 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v68);
        result = v15;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x567,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v12);
  }
  return result;
}
