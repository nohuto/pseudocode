/*
 * XREFs of ?Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Parse(
        Microsoft::Diagnostics::StopTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  unsigned int Element; // eax
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rdx
  LPCOLESTR *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r14d
  _QWORD *v23; // rdx
  LPCOLESTR *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  const OLECHAR *v28; // rcx
  HRESULT v29; // r15d
  LPCOLESTR *v30; // r14
  __int64 *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r12d
  __int64 *CurrentFilePosition; // rax
  int v36; // eax
  unsigned int v37; // ebx
  __int64 *v38; // rax
  char v39; // [rsp+20h] [rbp-C8h]
  int v40; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+38h] [rbp-B0h]
  LPCOLESTR lpsz[2]; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v43; // [rsp+50h] [rbp-98h]
  _QWORD *v44; // [rsp+60h] [rbp-88h] BYREF
  std::_Ref_count_base *v45; // [rsp+68h] [rbp-80h]
  __int64 v46; // [rsp+70h] [rbp-78h]
  unsigned __int64 v47; // [rsp+78h] [rbp-70h]
  __int64 v48[2]; // [rsp+80h] [rbp-68h] BYREF
  __m128i si128; // [rsp+90h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v34 = 0;
    v22 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v48[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v46 = 0LL;
      v47 = 7LL;
      LOWORD(v44) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&v44);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)v48);
        return v12;
      }
      std::wstring::wstring((char *)lpsz, L"traceprofile");
      v15 = &v44;
      if ( v47 >= 8 )
        v15 = v44;
      v16 = lpsz;
      if ( v43.m128i_i64[1] >= 8uLL )
        v16 = (LPCOLESTR *)lpsz[0];
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)lpsz);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v48);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x91,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v19;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x92,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v21;
        }
        ++v22;
      }
      else
      {
        std::wstring::wstring((char *)lpsz, L"traceprofilescenarioid");
        v23 = &v44;
        if ( v47 >= 8 )
          v23 = v44;
        v24 = lpsz;
        if ( v43.m128i_i64[1] >= 8uLL )
          v24 = (LPCOLESTR *)lpsz[0];
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        if ( !v25 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                               (__int64)a2,
                                               &v40);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"stoptraceaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return 2147944010LL;
        }
        v43.m128i_i64[0] = 0LL;
        v43.m128i_i64[1] = 7LL;
        LOWORD(lpsz[0]) = 0;
        v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v27;
        }
        v28 = (const OLECHAR *)lpsz;
        if ( v43.m128i_i64[1] >= 8uLL )
          v28 = lpsz[0];
        v29 = CLSIDFromString(v28, (LPCLSID)((char *)this + 120));
        if ( v29 < 0 )
        {
          if ( a4 )
          {
            v30 = lpsz;
            if ( v43.m128i_i64[1] >= 8uLL )
              LOBYTE(v30) = lpsz[0];
            v31 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v40);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v31, 0xFF1u, (char)v30);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return (unsigned int)v29;
        }
        v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)&v44);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v33;
        }
        ++v34;
        std::wstring::_Tidy_deallocate((__int64)lpsz);
      }
      std::wstring::_Tidy_deallocate((__int64)&v44);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v34 == 1 && v22 == 1 )
      {
        v43 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(lpsz[0]) = 0;
        v36 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v48, (__int64)lpsz, v8, v9);
        v37 = v36;
        if ( v36 >= 0 )
        {
          Microsoft::Diagnostics::TraceProfileCache::Get(
            (__int64)*(&xmmword_1802D6838 + 1) + 48,
            &v44,
            (const unsigned __int8 *)lpsz);
          *((_QWORD *)this + 17) = v46;
          if ( v45 )
            std::_Ref_count_base::_Decref(v45);
          std::string::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v48);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
            (const char *)(unsigned int)v36);
          std::string::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v48);
          result = v37;
        }
      }
      else
      {
        if ( a4 )
        {
          v38 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v40);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v38, 0xFF2u, v39);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v48);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v48);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v13);
  }
  return result;
}
