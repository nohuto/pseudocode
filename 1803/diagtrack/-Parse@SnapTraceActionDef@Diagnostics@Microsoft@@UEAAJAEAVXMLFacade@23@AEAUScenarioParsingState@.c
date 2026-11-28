/*
 * XREFs of ?Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Parse(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r12d
  int v8; // r13d
  bool v9; // bl
  bool v10; // bl
  bool v11; // bl
  __int64 *v12; // rcx
  bool v13; // bl
  unsigned int Element; // eax
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  int CurrentElementName; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  _QWORD *v22; // rdx
  __int64 *v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rdx
  __int64 *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  _QWORD *v36; // rdx
  __int64 *v37; // rcx
  bool v38; // bl
  int v39; // eax
  unsigned int v40; // ebx
  __int64 *v41; // rdx
  _QWORD *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  __int64 *v48; // rax
  __int64 *CurrentFilePosition; // rax
  __int64 *v50; // rax
  __int64 *v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  char v54; // [rsp+20h] [rbp-168h]
  int v55; // [rsp+30h] [rbp-158h] BYREF
  __int64 v56; // [rsp+38h] [rbp-150h]
  __int64 v57[2]; // [rsp+40h] [rbp-148h] BYREF
  __m128i v58; // [rsp+50h] [rbp-138h]
  _QWORD *v59; // [rsp+60h] [rbp-128h] BYREF
  std::_Ref_count_base *v60; // [rsp+68h] [rbp-120h]
  __int64 v61; // [rsp+70h] [rbp-118h]
  unsigned __int64 v62; // [rsp+78h] [rbp-110h]
  __int64 v63[2]; // [rsp+80h] [rbp-108h] BYREF
  __m128i v64; // [rsp+90h] [rbp-F8h]
  __int64 v65[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __m128i v66; // [rsp+B0h] [rbp-D8h]
  __int64 v67[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __m128i v68; // [rsp+D0h] [rbp-B8h]
  __int64 v69[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __m128i v70; // [rsp+F0h] [rbp-98h]
  __int64 v71[2]; // [rsp+100h] [rbp-88h] BYREF
  __m128i si128; // [rsp+110h] [rbp-78h]
  _QWORD v73[4]; // [rsp+120h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v56 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v71[0]) = 0;
    std::wstring::wstring((char *)v57, L"isautologger");
    std::wstring::wstring((char *)v73, &pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int64)v73,
                         (__int64)v57,
                         v71) != 1;
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v9 )
      *((_BYTE *)this + 121) = Microsoft::Diagnostics::Utils::String::ToBool(v71);
    v70 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v69[0]) = 0;
    std::wstring::wstring((char *)v57, L"requireexclusive");
    std::wstring::wstring((char *)v73, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)v73,
                          (__int64)v57,
                          v69) != 1;
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v10 )
      *((_BYTE *)this + 122) = Microsoft::Diagnostics::Utils::String::ToBool(v69);
    v64 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v63[0]) = 0;
    std::wstring::wstring((char *)v57, L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)v73, &pwsz);
    v11 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)v73,
                          (__int64)v57,
                          v63) != 1;
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v11 )
    {
      v12 = v63;
      if ( v64.m128i_i64[1] >= 8uLL )
        v12 = (__int64 *)v63[0];
      *((_QWORD *)this + 17) = _o__wcstoui64(v12, 0LL, 0LL);
    }
    v68 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v67[0]) = 0;
    std::wstring::wstring((char *)v57, L"requirengenpdbs");
    std::wstring::wstring((char *)v73, &pwsz);
    v13 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)v73,
                          (__int64)v57,
                          v67) != 1;
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v57);
    if ( v13 )
      *((_BYTE *)this + 123) = Microsoft::Diagnostics::Utils::String::ToBool(v67);
    v66 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v65[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v17 = Element;
      if ( Element )
        break;
      v61 = 0LL;
      v62 = 7LL;
      LOWORD(v59) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&v59);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)&v59);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return v19;
      }
      std::wstring::wstring((char *)v57, L"traceprofile");
      v22 = &v59;
      if ( v62 >= 8 )
        v22 = v59;
      v23 = v57;
      if ( v58.m128i_i64[1] >= 8uLL )
        v23 = (__int64 *)v57[0];
      v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
      std::wstring::_Tidy_deallocate((__int64)v57);
      if ( v24 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v65);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)&v59);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v26;
        }
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)&v59);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v28;
        }
        ++v7;
      }
      else
      {
        std::wstring::wstring((char *)v57, L"savetolocalstore");
        v29 = &v59;
        if ( v62 >= 8 )
          v29 = v59;
        v30 = v57;
        if ( v58.m128i_i64[1] >= 8uLL )
          v30 = (__int64 *)v57[0];
        v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
        std::wstring::_Tidy_deallocate((__int64)v57);
        if ( v31 )
        {
          v58.m128i_i64[0] = 0LL;
          v58.m128i_i64[1] = 7LL;
          LOWORD(v57[0]) = 0;
          v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v57);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)&v59);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            return v33;
          }
          *((_BYTE *)this + 120) = Microsoft::Diagnostics::Utils::String::ToBool(v57);
          v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)&v59);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            return v35;
          }
          std::wstring::_Tidy_deallocate((__int64)v57);
        }
        else
        {
          std::wstring::wstring((char *)v57, L"heapsnapshot");
          v36 = &v59;
          if ( v62 >= 8 )
            v36 = v59;
          v37 = v57;
          if ( v58.m128i_i64[1] >= 8uLL )
            v37 = (__int64 *)v57[0];
          v38 = (unsigned int)_o__wcsicmp(v37, v36) == 0;
          std::wstring::_Tidy_deallocate((__int64)v57);
          if ( !v38 )
          {
            if ( a4 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                                 (__int64)a2,
                                                 &v55);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"snaptraceaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)&v59);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            return 2147944010LL;
          }
          *((_BYTE *)this + 124) = 1;
          while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
          {
            v58.m128i_i64[0] = 0LL;
            v58.m128i_i64[1] = 7LL;
            LOWORD(v57[0]) = 0;
            v39 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v57);
            v40 = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v39);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)&v59);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v63);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return v40;
            }
            std::wstring::wstring((char *)v73, L"processid");
            v41 = v57;
            if ( v58.m128i_i64[1] >= 8uLL )
              v41 = (__int64 *)v57[0];
            v42 = v73;
            if ( v73[3] >= 8uLL )
              v42 = (_QWORD *)v73[0];
            v43 = (unsigned int)_o__wcsicmp(v42, v41) == 0;
            std::wstring::_Tidy_deallocate((__int64)v73);
            if ( !v43 )
            {
              if ( a4 )
              {
                v48 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v55);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *v48,
                  0xFA0u,
                  (char)L"starttraceaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x10E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)&v59);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v63);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return 2147944010LL;
            }
            v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 18);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x100,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)&v59);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v63);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return v45;
            }
            Microsoft::Diagnostics::Utils::String::Trim((char *)this + 144);
            v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x103,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy_deallocate((__int64)v57);
              std::wstring::_Tidy_deallocate((__int64)&v59);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v63);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return v47;
            }
            ++v8;
            std::wstring::_Tidy_deallocate((__int64)v57);
          }
        }
      }
      std::wstring::_Tidy_deallocate((__int64)&v59);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        if ( !*((_BYTE *)this + 124) || v8 == 1 )
        {
          v58 = _mm_load_si128((const __m128i *)&_xmm);
          LOBYTE(v57[0]) = 0;
          v52 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v65, (__int64)v57, v15, v16);
          v53 = v52;
          if ( v52 >= 0 )
          {
            Microsoft::Diagnostics::TraceProfileCache::Get(
              (__int64)*(&xmmword_1802D6838 + 1) + 48,
              &v59,
              (const unsigned __int8 *)v57);
            *((_QWORD *)this + 16) = v61;
            if ( v60 )
              std::_Ref_count_base::_Decref(v60);
            std::string::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x134,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v52);
            std::string::_Tidy_deallocate((__int64)v57);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            result = v53;
          }
        }
        else
        {
          if ( a4 )
          {
            v51 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v55);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v51, 0xFEDu, v54);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x130,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a4 )
        {
          v50 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v55);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v50, 0xFEDu, v54);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v67);
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v71);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v20);
  }
  return result;
}
