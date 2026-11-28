/*
 * XREFs of ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DEF00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800B7C6C (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTr.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180151830 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ?ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E0284 (-ParseCaptureState@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacad.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Parse(
        Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r15d
  int v8; // r12d
  int v9; // r13d
  bool v10; // bl
  __int16 v11; // r8
  bool v12; // bl
  __int16 v13; // r8
  bool v14; // bl
  __int64 *v15; // rcx
  bool v16; // bl
  __int16 v17; // r8
  unsigned int Element; // eax
  __int64 v19; // r8
  const char *v20; // r9
  unsigned int v21; // ebx
  int CurrentElementName; // eax
  unsigned int v23; // ebx
  const char *v24; // r9
  __int64 result; // rax
  _QWORD *v26; // rdx
  LPCOLESTR *v27; // rcx
  bool v28; // bl
  int InnerText; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  _QWORD *v33; // rdx
  LPCOLESTR *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  const OLECHAR *v38; // rcx
  HRESULT v39; // r15d
  LPCOLESTR *v40; // r14
  __int64 *CurrentFilePosition; // rax
  int v42; // eax
  unsigned int v43; // ebx
  _QWORD *v44; // rdx
  LPCOLESTR *v45; // rcx
  bool v46; // bl
  int v47; // eax
  unsigned int v48; // ebx
  LPCOLESTR *v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  _QWORD *v52; // rdx
  LPCOLESTR *v53; // rcx
  bool v54; // bl
  int v55; // eax
  unsigned int v56; // ebx
  LPCOLESTR *v57; // rcx
  __int64 v58; // rdx
  int v59; // eax
  unsigned int v60; // ebx
  _QWORD *v61; // rdx
  LPCOLESTR *v62; // rcx
  bool v63; // bl
  int v64; // eax
  unsigned int v65; // ebx
  __int64 *v66; // rax
  __int64 *v67; // rax
  __int64 *v68; // rax
  __int64 *v69; // rax
  __int64 *v70; // rax
  __int64 *v71; // rax
  int v72; // eax
  unsigned int v73; // ebx
  char v74; // [rsp+20h] [rbp-168h]
  int v75; // [rsp+40h] [rbp-148h] BYREF
  int v76; // [rsp+44h] [rbp-144h] BYREF
  _BYTE v77[4]; // [rsp+4Ch] [rbp-13Ch] BYREF
  unsigned int v78; // [rsp+50h] [rbp-138h]
  __int64 v79; // [rsp+58h] [rbp-130h]
  LPCOLESTR lpsz[2]; // [rsp+60h] [rbp-128h] BYREF
  __m128i v81; // [rsp+70h] [rbp-118h]
  _QWORD *v82; // [rsp+80h] [rbp-108h] BYREF
  std::_Ref_count_base *v83; // [rsp+88h] [rbp-100h]
  __int64 v84; // [rsp+90h] [rbp-F8h]
  unsigned __int64 v85; // [rsp+98h] [rbp-F0h]
  __int64 v86[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __m128i v87; // [rsp+B0h] [rbp-D8h]
  __int64 v88[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __m128i v89; // [rsp+D0h] [rbp-B8h]
  __int64 v90[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __m128i v91; // [rsp+F0h] [rbp-98h]
  __int64 v92[2]; // [rsp+100h] [rbp-88h] BYREF
  __m128i v93; // [rsp+110h] [rbp-78h]
  __int64 v94[2]; // [rsp+120h] [rbp-68h] BYREF
  __m128i si128; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v79 = -2LL;
  try
  {
    v7 = 0;
    v76 = 0;
    v8 = 0;
    v75 = 0;
    v78 = 0;
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v94[0]) = 0;
    std::wstring::wstring((char *)&v82, L"isautologger");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v82,
                          v94) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v82);
    v11 = 0;
    if ( v10 )
      *((_BYTE *)this + 153) = Microsoft::Diagnostics::Utils::String::ToBool(v94);
    v93 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v92[0]) = v11;
    std::wstring::wstring((char *)&v82, L"requireexclusive");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v82,
                          v92) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v82);
    v13 = 0;
    if ( v12 )
      *((_BYTE *)this + 154) = Microsoft::Diagnostics::Utils::String::ToBool(v92);
    v87 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v86[0]) = v13;
    std::wstring::wstring((char *)&v82, L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v82,
                          v86) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v82);
    if ( v14 )
    {
      v15 = v86;
      if ( v87.m128i_i64[1] >= 8uLL )
        v15 = (__int64 *)v86[0];
      *((_QWORD *)this + 20) = _o__wcstoui64(v15, 0LL, 0LL);
    }
    v91 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v90[0]) = 0;
    std::wstring::wstring((char *)&v82, L"requirengenpdbs");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v16 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v82,
                          v90) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v82);
    v17 = 0;
    if ( v16 )
      *((_BYTE *)this + 155) = Microsoft::Diagnostics::Utils::String::ToBool(v90);
    v89 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v88[0]) = v17;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v21 = Element;
      if ( Element )
        break;
      v84 = 0LL;
      v85 = 7LL;
      LOWORD(v82) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&v82);
      v23 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)&v82);
        std::wstring::_Tidy_deallocate((__int64)v88);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v86);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v94);
        return v23;
      }
      std::wstring::wstring((char *)lpsz, L"traceprofile");
      v26 = &v82;
      if ( v85 >= 8 )
        v26 = v82;
      v27 = lpsz;
      if ( v81.m128i_i64[1] >= 8uLL )
        v27 = (LPCOLESTR *)lpsz[0];
      v28 = (unsigned int)_o__wcsicmp(v27, v26) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v28 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v88);
        v30 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)&v82);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v94);
          return v30;
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)&v82);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v94);
          return v32;
        }
        ++v8;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, L"traceprofilescenarioid");
        v33 = &v82;
        if ( v85 >= 8 )
          v33 = v82;
        v34 = lpsz;
        if ( v81.m128i_i64[1] >= 8uLL )
          v34 = (LPCOLESTR *)lpsz[0];
        v35 = (unsigned int)_o__wcsicmp(v34, v33) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( v35 )
        {
          v81.m128i_i64[0] = 0LL;
          v81.m128i_i64[1] = 7LL;
          LOWORD(lpsz[0]) = 0;
          v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x135,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v37;
          }
          v38 = (const OLECHAR *)lpsz;
          if ( v81.m128i_i64[1] >= 8uLL )
            v38 = lpsz[0];
          v39 = CLSIDFromString(v38, (LPCLSID)this + 8);
          if ( v39 < 0 )
          {
            if ( a4 )
            {
              v40 = lpsz;
              if ( v81.m128i_i64[1] >= 8uLL )
                LOBYTE(v40) = lpsz[0];
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                                 (__int64)a2,
                                                 &v76);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFF1u,
                (char)v40);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return (unsigned int)v39;
          }
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x141,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v43;
          }
          v7 = ++v76;
          goto LABEL_68;
        }
        std::wstring::wstring((char *)lpsz, L"maxdurationsec");
        v44 = &v82;
        if ( v85 >= 8 )
          v44 = v82;
        v45 = lpsz;
        if ( v81.m128i_i64[1] >= 8uLL )
          v45 = (LPCOLESTR *)lpsz[0];
        v46 = (unsigned int)_o__wcsicmp(v45, v44) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( v46 )
        {
          v81.m128i_i64[0] = 0LL;
          v81.m128i_i64[1] = 7LL;
          LOWORD(lpsz[0]) = 0;
          v47 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x148,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v48;
          }
          v49 = lpsz;
          if ( v81.m128i_i64[1] >= 8uLL )
            v49 = (LPCOLESTR *)lpsz[0];
          *((_QWORD *)this + 18) = 10000000 * _o__wcstoui64(v49, 0LL, 0LL);
          v50 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v51 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v50);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v51;
          }
          ++v75;
LABEL_68:
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          goto LABEL_77;
        }
        std::wstring::wstring((char *)lpsz, L"tracepriority");
        v52 = &v82;
        if ( v85 >= 8 )
          v52 = v82;
        v53 = lpsz;
        if ( v81.m128i_i64[1] >= 8uLL )
          v53 = (LPCOLESTR *)lpsz[0];
        v54 = (unsigned int)_o__wcsicmp(v53, v52) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( v54 )
        {
          v81.m128i_i64[0] = 0LL;
          v81.m128i_i64[1] = 7LL;
          LOWORD(lpsz[0]) = 0;
          v55 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v56 = v55;
          if ( v55 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x153,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v55);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v56;
          }
          v57 = lpsz;
          if ( v81.m128i_i64[1] >= 8uLL )
            v57 = (LPCOLESTR *)lpsz[0];
          LOBYTE(v58) = _o__wcstoui64(v57, 0LL, 0LL);
          *((_BYTE *)this + 152) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v77, v58);
          v59 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v60 = v59;
          if ( v59 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x157,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v59);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v82);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            return v60;
          }
          ++v78;
          goto LABEL_68;
        }
        std::wstring::wstring((char *)lpsz, L"capturestate");
        v61 = &v82;
        if ( v85 >= 8 )
          v61 = v82;
        v62 = lpsz;
        if ( v81.m128i_i64[1] >= 8uLL )
          v62 = (LPCOLESTR *)lpsz[0];
        v63 = (unsigned int)_o__wcsicmp(v62, v61) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( !v63 )
        {
          if ( a4 )
          {
            v66 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *v66,
              0xFA0u,
              (char)L"toggletracewithcustomfilteraction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x169,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)&v82);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v94);
          return 2147944010LL;
        }
        v64 = Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseCaptureState(this, a2, a4);
        v65 = v64;
        if ( v64 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v64);
          std::wstring::_Tidy_deallocate((__int64)&v82);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v94);
          return v65;
        }
        ++v9;
      }
LABEL_77:
      std::wstring::_Tidy_deallocate((__int64)&v82);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v8 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v75 == 1 )
          {
            if ( v78 <= 1 )
            {
              if ( v9 == 1 )
              {
                v81 = _mm_load_si128((const __m128i *)&_xmm);
                LOBYTE(lpsz[0]) = 0;
                v72 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v88, (__int64)lpsz, v19, v20);
                v73 = v72;
                if ( v72 >= 0 )
                {
                  Microsoft::Diagnostics::TraceProfileCache::Get(
                    (__int64)*(&xmmword_1802D6838 + 1) + 48,
                    &v82,
                    (const unsigned __int8 *)lpsz);
                  *((_QWORD *)this + 15) = v84;
                  HIWORD(v75) = 0;
                  LOBYTE(v75) = *((_BYTE *)this + 154);
                  BYTE1(v75) = *((_BYTE *)this + 153);
                  Microsoft::Diagnostics::TraceManager::AddTrace(
                    (__int64)*(&xmmword_1802D6838 + 1),
                    0,
                    (__int64)this + 16,
                    (__int64)&v82,
                    *((_QWORD *)this + 18),
                    *((_BYTE *)this + 152),
                    (__int64)&v75);
                  if ( v83 )
                    std::_Ref_count_base::_Decref(v83);
                  std::string::_Tidy_deallocate((__int64)lpsz);
                  std::wstring::_Tidy_deallocate((__int64)v88);
                  std::wstring::_Tidy_deallocate((__int64)v90);
                  std::wstring::_Tidy_deallocate((__int64)v86);
                  std::wstring::_Tidy_deallocate((__int64)v92);
                  std::wstring::_Tidy_deallocate((__int64)v94);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x19E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                    (const char *)(unsigned int)v72);
                  std::string::_Tidy_deallocate((__int64)lpsz);
                  std::wstring::_Tidy_deallocate((__int64)v88);
                  std::wstring::_Tidy_deallocate((__int64)v90);
                  std::wstring::_Tidy_deallocate((__int64)v86);
                  std::wstring::_Tidy_deallocate((__int64)v92);
                  std::wstring::_Tidy_deallocate((__int64)v94);
                  result = v73;
                }
              }
              else
              {
                if ( a4 )
                {
                  v71 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v71, 0xFFBu, v74);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x19A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v88);
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v86);
                std::wstring::_Tidy_deallocate((__int64)v92);
                std::wstring::_Tidy_deallocate((__int64)v94);
                result = 2147944010LL;
              }
            }
            else
            {
              if ( a4 )
              {
                v70 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v70, 0xFFEu, v74);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x191,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v88);
              std::wstring::_Tidy_deallocate((__int64)v90);
              std::wstring::_Tidy_deallocate((__int64)v86);
              std::wstring::_Tidy_deallocate((__int64)v92);
              std::wstring::_Tidy_deallocate((__int64)v94);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a4 )
            {
              v69 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v69, 0xFFDu, v74);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x188,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v88);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v86);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v94);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a4 )
          {
            v68 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v68, 0xFFCu, v74);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v88);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v86);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v94);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a4 )
        {
          v67 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v76);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v67, 0xFFBu, v74);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x176,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v88);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v86);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v94);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v88);
      std::wstring::_Tidy_deallocate((__int64)v90);
      std::wstring::_Tidy_deallocate((__int64)v86);
      std::wstring::_Tidy_deallocate((__int64)v92);
      std::wstring::_Tidy_deallocate((__int64)v94);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v24);
  }
  return result;
}
