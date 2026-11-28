/*
 * XREFs of ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DBFE0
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
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Parse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r15d
  int v8; // r12d
  unsigned int v9; // r13d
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
  __int64 *v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // rax
  __int64 *v64; // rax
  __int64 *v65; // rax
  int v66; // eax
  unsigned int v67; // ebx
  char v68; // [rsp+20h] [rbp-158h]
  int v69; // [rsp+40h] [rbp-138h] BYREF
  int v70; // [rsp+44h] [rbp-134h] BYREF
  _BYTE v71[4]; // [rsp+4Ch] [rbp-12Ch] BYREF
  __int64 v72; // [rsp+50h] [rbp-128h]
  LPCOLESTR lpsz[2]; // [rsp+58h] [rbp-120h] BYREF
  __m128i v74; // [rsp+68h] [rbp-110h]
  _QWORD *v75; // [rsp+78h] [rbp-100h] BYREF
  std::_Ref_count_base *v76; // [rsp+80h] [rbp-F8h]
  __int64 v77; // [rsp+88h] [rbp-F0h]
  unsigned __int64 v78; // [rsp+90h] [rbp-E8h]
  __int64 v79[2]; // [rsp+98h] [rbp-E0h] BYREF
  __m128i v80; // [rsp+A8h] [rbp-D0h]
  __int64 v81[2]; // [rsp+B8h] [rbp-C0h] BYREF
  __m128i v82; // [rsp+C8h] [rbp-B0h]
  __int64 v83[2]; // [rsp+D8h] [rbp-A0h] BYREF
  __m128i v84; // [rsp+E8h] [rbp-90h]
  __int64 v85[2]; // [rsp+F8h] [rbp-80h] BYREF
  __m128i v86; // [rsp+108h] [rbp-70h]
  __int64 v87[2]; // [rsp+118h] [rbp-60h] BYREF
  __m128i si128; // [rsp+128h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v72 = -2LL;
  try
  {
    v7 = 0;
    v70 = 0;
    v8 = 0;
    v69 = 0;
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v87[0]) = 0;
    std::wstring::wstring((char *)&v75, L"isautologger");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v75,
                          v87) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v75);
    v11 = 0;
    if ( v10 )
      *((_BYTE *)this + 153) = Microsoft::Diagnostics::Utils::String::ToBool(v87);
    v86 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v85[0]) = v11;
    std::wstring::wstring((char *)&v75, L"requireexclusive");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v75,
                          v85) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v75);
    v13 = 0;
    if ( v12 )
      *((_BYTE *)this + 154) = Microsoft::Diagnostics::Utils::String::ToBool(v85);
    v80 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v79[0]) = v13;
    std::wstring::wstring((char *)&v75, L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v75,
                          v79) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v75);
    if ( v14 )
    {
      v15 = v79;
      if ( v80.m128i_i64[1] >= 8uLL )
        v15 = (__int64 *)v79[0];
      *((_QWORD *)this + 20) = _o__wcstoui64(v15, 0LL, 0LL);
    }
    v84 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v83[0]) = 0;
    std::wstring::wstring((char *)&v75, L"requirengenpdbs");
    std::wstring::wstring((char *)lpsz, &pwsz);
    v16 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          (__int64)a2,
                          (__int64)lpsz,
                          (__int64)&v75,
                          v83) != 1;
    std::wstring::_Tidy_deallocate((__int64)lpsz);
    std::wstring::_Tidy_deallocate((__int64)&v75);
    v17 = 0;
    if ( v16 )
      *((_BYTE *)this + 155) = Microsoft::Diagnostics::Utils::String::ToBool(v83);
    v82 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v81[0]) = v17;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v21 = Element;
      if ( Element )
        break;
      v77 = 0LL;
      v78 = 7LL;
      LOWORD(v75) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&v75);
      v23 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)&v75);
        std::wstring::_Tidy_deallocate((__int64)v81);
        std::wstring::_Tidy_deallocate((__int64)v83);
        std::wstring::_Tidy_deallocate((__int64)v79);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return v23;
      }
      std::wstring::wstring((char *)lpsz, L"traceprofile");
      v26 = &v75;
      if ( v78 >= 8 )
        v26 = v75;
      v27 = lpsz;
      if ( v74.m128i_i64[1] >= 8uLL )
        v27 = (LPCOLESTR *)lpsz[0];
      v28 = (unsigned int)_o__wcsicmp(v27, v26) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v28 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v81);
        v30 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)&v75);
          std::wstring::_Tidy_deallocate((__int64)v81);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v79);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v30;
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)&v75);
          std::wstring::_Tidy_deallocate((__int64)v81);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v79);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v32;
        }
        ++v8;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, L"traceprofilescenarioid");
        v33 = &v75;
        if ( v78 >= 8 )
          v33 = v75;
        v34 = lpsz;
        if ( v74.m128i_i64[1] >= 8uLL )
          v34 = (LPCOLESTR *)lpsz[0];
        v35 = (unsigned int)_o__wcsicmp(v34, v33) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( v35 )
        {
          v74.m128i_i64[0] = 0LL;
          v74.m128i_i64[1] = 7LL;
          LOWORD(lpsz[0]) = 0;
          v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v75);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v79);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v37;
          }
          v38 = (const OLECHAR *)lpsz;
          if ( v74.m128i_i64[1] >= 8uLL )
            v38 = lpsz[0];
          v39 = CLSIDFromString(v38, (LPCLSID)this + 8);
          if ( v39 < 0 )
          {
            if ( a4 )
            {
              v40 = lpsz;
              if ( v74.m128i_i64[1] >= 8uLL )
                LOBYTE(v40) = lpsz[0];
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                                 (__int64)a2,
                                                 &v70);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFF1u,
                (char)v40);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v39);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v75);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v79);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return (unsigned int)v39;
          }
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            std::wstring::_Tidy_deallocate((__int64)&v75);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v79);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v43;
          }
          v7 = ++v70;
        }
        else
        {
          std::wstring::wstring((char *)lpsz, L"maxdurationsec");
          v44 = &v75;
          if ( v78 >= 8 )
            v44 = v75;
          v45 = lpsz;
          if ( v74.m128i_i64[1] >= 8uLL )
            v45 = (LPCOLESTR *)lpsz[0];
          v46 = (unsigned int)_o__wcsicmp(v45, v44) == 0;
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          if ( v46 )
          {
            v74.m128i_i64[0] = 0LL;
            v74.m128i_i64[1] = 7LL;
            LOWORD(lpsz[0]) = 0;
            v47 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v48 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v47);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)&v75);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return v48;
            }
            v49 = lpsz;
            if ( v74.m128i_i64[1] >= 8uLL )
              v49 = (LPCOLESTR *)lpsz[0];
            *((_QWORD *)this + 18) = 10000000 * _o__wcstoui64(v49, 0LL, 0LL);
            v50 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v51 = v50;
            if ( v50 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v50);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)&v75);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return v51;
            }
            ++v69;
          }
          else
          {
            std::wstring::wstring((char *)lpsz, L"tracepriority");
            v52 = &v75;
            if ( v78 >= 8 )
              v52 = v75;
            v53 = lpsz;
            if ( v74.m128i_i64[1] >= 8uLL )
              v53 = (LPCOLESTR *)lpsz[0];
            v54 = (unsigned int)_o__wcsicmp(v53, v52) == 0;
            std::wstring::_Tidy_deallocate((__int64)lpsz);
            if ( !v54 )
            {
              if ( a4 )
              {
                v61 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v70);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *v61,
                  0xFA0u,
                  (char)L"toggletraceaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)&v75);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return 2147944010LL;
            }
            v74.m128i_i64[0] = 0LL;
            v74.m128i_i64[1] = 7LL;
            LOWORD(lpsz[0]) = 0;
            v55 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
            v56 = v55;
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v55);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)&v75);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return v56;
            }
            v57 = lpsz;
            if ( v74.m128i_i64[1] >= 8uLL )
              v57 = (LPCOLESTR *)lpsz[0];
            LOBYTE(v58) = _o__wcstoui64(v57, 0LL, 0LL);
            *((_BYTE *)this + 152) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v71, v58);
            v59 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v60 = v59;
            if ( v59 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v59);
              std::wstring::_Tidy_deallocate((__int64)lpsz);
              std::wstring::_Tidy_deallocate((__int64)&v75);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              return v60;
            }
            ++v9;
          }
        }
        std::wstring::_Tidy_deallocate((__int64)lpsz);
      }
      std::wstring::_Tidy_deallocate((__int64)&v75);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v8 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v69 == 1 )
          {
            if ( v9 <= 1 )
            {
              v74 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(lpsz[0]) = 0;
              v66 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v81, (__int64)lpsz, v19, v20);
              v67 = v66;
              if ( v66 >= 0 )
              {
                Microsoft::Diagnostics::TraceProfileCache::Get(
                  (__int64)*(&xmmword_1802D6838 + 1) + 48,
                  &v75,
                  (const unsigned __int8 *)lpsz);
                *((_QWORD *)this + 15) = v77;
                HIWORD(v69) = 0;
                LOBYTE(v69) = *((_BYTE *)this + 154);
                BYTE1(v69) = *((_BYTE *)this + 153);
                Microsoft::Diagnostics::TraceManager::AddTrace(
                  (__int64)*(&xmmword_1802D6838 + 1),
                  0,
                  (__int64)this + 16,
                  (__int64)&v75,
                  *((_QWORD *)this + 18),
                  *((_BYTE *)this + 152),
                  (__int64)&v69);
                if ( v76 )
                  std::_Ref_count_base::_Decref(v76);
                std::string::_Tidy_deallocate((__int64)lpsz);
                std::wstring::_Tidy_deallocate((__int64)v81);
                std::wstring::_Tidy_deallocate((__int64)v83);
                std::wstring::_Tidy_deallocate((__int64)v79);
                std::wstring::_Tidy_deallocate((__int64)v85);
                std::wstring::_Tidy_deallocate((__int64)v87);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v66);
                std::string::_Tidy_deallocate((__int64)lpsz);
                std::wstring::_Tidy_deallocate((__int64)v81);
                std::wstring::_Tidy_deallocate((__int64)v83);
                std::wstring::_Tidy_deallocate((__int64)v79);
                std::wstring::_Tidy_deallocate((__int64)v85);
                std::wstring::_Tidy_deallocate((__int64)v87);
                result = v67;
              }
            }
            else
            {
              if ( a4 )
              {
                v65 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v70);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v65, 0xFF8u, v68);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x127,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v81);
              std::wstring::_Tidy_deallocate((__int64)v83);
              std::wstring::_Tidy_deallocate((__int64)v79);
              std::wstring::_Tidy_deallocate((__int64)v85);
              std::wstring::_Tidy_deallocate((__int64)v87);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a4 )
            {
              v64 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v70);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v64, 0xFF8u, v68);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::_Tidy_deallocate((__int64)v83);
            std::wstring::_Tidy_deallocate((__int64)v79);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a4 )
          {
            v63 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v70);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v63, 0xFF9u, v68);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x115,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v81);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::wstring::_Tidy_deallocate((__int64)v79);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a4 )
        {
          v62 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v70);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v62, 0xFF8u, v68);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v81);
        std::wstring::_Tidy_deallocate((__int64)v83);
        std::wstring::_Tidy_deallocate((__int64)v79);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v87);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x103,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v81);
      std::wstring::_Tidy_deallocate((__int64)v83);
      std::wstring::_Tidy_deallocate((__int64)v79);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v87);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                           v24);
  }
  return result;
}
