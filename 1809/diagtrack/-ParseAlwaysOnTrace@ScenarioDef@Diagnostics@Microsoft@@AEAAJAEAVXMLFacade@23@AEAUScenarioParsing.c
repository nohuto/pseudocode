/*
 * XREFs of ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014FBDC
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6FCC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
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
  char v10; // r12
  _QWORD *v11; // rax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int Element; // eax
  unsigned int v16; // ebx
  _QWORD *v17; // rax
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  unsigned int v27; // ebx
  _QWORD *v28; // rax
  _BYTE *v29; // rbx
  __int64 v30; // rdi
  char v31; // si
  __int64 v32; // rax
  const char *v33; // r9
  __int16 v34; // cx
  std::_Ref_count_base *v35; // rcx
  char v36; // [rsp+20h] [rbp-298h]
  __int128 v37; // [rsp+28h] [rbp-290h]
  __int128 v38; // [rsp+40h] [rbp-278h]
  __int128 v39; // [rsp+60h] [rbp-258h]
  __int128 v40; // [rsp+80h] [rbp-238h]
  __int128 v41; // [rsp+A0h] [rbp-218h]
  __int128 v42; // [rsp+B0h] [rbp-208h]
  __int128 v43; // [rsp+D0h] [rbp-1E8h] BYREF
  __int128 v44; // [rsp+E0h] [rbp-1D8h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-1C8h] BYREF
  __int128 v46; // [rsp+100h] [rbp-1B8h] BYREF
  __int128 v47; // [rsp+110h] [rbp-1A8h] BYREF
  __int128 v48; // [rsp+120h] [rbp-198h] BYREF
  __int128 v49; // [rsp+130h] [rbp-188h] BYREF
  __int128 v50; // [rsp+140h] [rbp-178h] BYREF
  __int128 v51; // [rsp+150h] [rbp-168h] BYREF
  __int128 v52; // [rsp+160h] [rbp-158h] BYREF
  __int128 v53; // [rsp+170h] [rbp-148h] BYREF
  __int128 v54; // [rsp+180h] [rbp-138h] BYREF
  _BYTE *v55; // [rsp+190h] [rbp-128h]
  __int64 v56; // [rsp+198h] [rbp-120h]
  __int64 v57; // [rsp+1A0h] [rbp-118h] BYREF
  std::_Ref_count_base *v58; // [rsp+1A8h] [rbp-110h]
  _QWORD v59[2]; // [rsp+1B0h] [rbp-108h] BYREF
  __m128i v60; // [rsp+1C0h] [rbp-F8h]
  _QWORD v61[2]; // [rsp+1D0h] [rbp-E8h] BYREF
  __m128i v62; // [rsp+1E0h] [rbp-D8h]
  _QWORD v63[2]; // [rsp+1F0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+200h] [rbp-B8h]
  _QWORD v65[2]; // [rsp+210h] [rbp-A8h] BYREF
  __m128i v66; // [rsp+220h] [rbp-98h]
  _QWORD v67[2]; // [rsp+230h] [rbp-88h] BYREF
  __int64 v68; // [rsp+240h] [rbp-78h]
  unsigned __int64 v69; // [rsp+248h] [rbp-70h]
  _BYTE v70[16]; // [rsp+250h] [rbp-68h] BYREF
  __m128i v71; // [rsp+260h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v63[0]) = 0;
  v36 = 0;
  v43 = *(_OWORD *)&off_18026FED0;
  v44 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v44, &v43, v63) != 1 )
    {
      v7 = v63;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (_QWORD *)v63[0];
      *(_QWORD *)&v39 = v7;
      *((_QWORD *)&v39 + 1) = si128.m128i_i64[0];
      v45 = v39;
      v36 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v45);
    }
    v62 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v61[0]) = 0;
    v8 = 0;
    v46 = *(_OWORD *)&off_18026FEA0;
    v47 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v47, &v46, v61) != 1 )
    {
      v9 = v61;
      if ( v62.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v61[0];
      *(_QWORD *)&v40 = v9;
      *((_QWORD *)&v40 + 1) = v62.m128i_i64[0];
      v48 = v40;
      v8 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v48);
    }
    v60 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v59[0]) = 0;
    v10 = 0;
    v49 = *(_OWORD *)&off_18026FEB0;
    v50 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v50, &v49, v59) != 1 )
    {
      v11 = v59;
      if ( v60.m128i_i64[1] >= 8uLL )
        v11 = (_QWORD *)v59[0];
      *(_QWORD *)&v41 = v11;
      *((_QWORD *)&v41 + 1) = v60.m128i_i64[0];
      v51 = v41;
      v10 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v51);
    }
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1302LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x64A);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v61);
      std::wstring::_Tidy_deallocate((__int64)v63);
      result = v12;
    }
    else
    {
      v66 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v65[0]) = 0;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v16 = Element;
        if ( Element )
          break;
        v68 = 0LL;
        v69 = 7LL;
        LOWORD(v67[0]) = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v67);
        v17 = v67;
        if ( v69 >= 8 )
          v17 = (_QWORD *)v67[0];
        *(_QWORD *)&v42 = v17;
        *((_QWORD *)&v42 + 1) = v68;
        v52 = v42;
        v53 = *(_OWORD *)&off_18026FE90;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v53, &v52) )
        {
          v22 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1319LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v61);
          std::wstring::_Tidy_deallocate((__int64)v63);
          return v22;
        }
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v65);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x522,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v61);
          std::wstring::_Tidy_deallocate((__int64)v63);
          return v19;
        }
        ++v6;
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v61);
          std::wstring::_Tidy_deallocate((__int64)v63);
          return v21;
        }
        std::wstring::_Tidy_deallocate((__int64)v67);
      }
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v6 )
        {
          v71 = _mm_load_si128((const __m128i *)&_xmm);
          v70[0] = 0;
          v24 = v65;
          if ( v66.m128i_i64[1] >= 8uLL )
            v24 = (_QWORD *)v65[0];
          *(_QWORD *)&v38 = v24;
          *((_QWORD *)&v38 + 1) = v66.m128i_i64[0];
          v54 = v38;
          if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v54, (__int64)v70) >= 0 )
          {
            v28 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v57, 1, v25, v26);
            v29 = (_BYTE *)*v28;
            v30 = v28[1];
            if ( v30 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
              v30 = v28[1];
            }
            v55 = v29;
            v56 = v30;
            if ( v58 )
              std::_Ref_count_base::_Decref(v58);
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v29, (__int64)v70);
            (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v29 + 16LL))(v29, 0LL);
            v31 = v29[16];
            v32 = (**(__int64 (__fastcall ***)(_BYTE *))v29)(v29);
            if ( v31 )
            {
              switch ( v31 )
              {
                case 1:
                  v34 = 43;
                  break;
                case 2:
                  v34 = 44;
                  break;
                case 3:
                  v34 = 45;
                  break;
                default:
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    1150LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                    v33);
                  __debugbreak();
              }
            }
            else
            {
              v34 = 42;
            }
            LOWORD(v37) = v34;
            *((_QWORD *)&v37 + 1) = v32;
            *((_OWORD *)this + 27) = v37;
            *((_BYTE *)this + 448) = v8;
            *((_BYTE *)this + 449) = v36;
            *((_BYTE *)this + 451) = v10;
            *((_QWORD *)a3 + 36) = v29;
            v35 = (std::_Ref_count_base *)*((_QWORD *)a3 + 37);
            *((_QWORD *)a3 + 37) = v30;
            if ( v35 )
              std::_Ref_count_base::_Decref(v35);
            std::string::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v61);
            std::wstring::_Tidy_deallocate((__int64)v63);
            result = 0LL;
          }
          else
          {
            v27 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    1338LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                    (const char *)0x64A);
            std::string::_Tidy_deallocate((__int64)v70);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v61);
            std::wstring::_Tidy_deallocate((__int64)v63);
            result = v27;
          }
        }
        else
        {
          v23 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1331LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x64A);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v61);
          std::wstring::_Tidy_deallocate((__int64)v63);
          result = v23;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v59);
        std::wstring::_Tidy_deallocate((__int64)v61);
        std::wstring::_Tidy_deallocate((__int64)v63);
        result = v16;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v13);
  }
  return result;
}
