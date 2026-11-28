/*
 * XREFs of ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801DB110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800B7C6C (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTr.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Parse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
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
  char *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  char v27; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-A0h]
  _QWORD *v30; // [rsp+50h] [rbp-98h] BYREF
  std::_Ref_count_base *v31; // [rsp+58h] [rbp-90h]
  __int64 v32; // [rsp+60h] [rbp-88h]
  unsigned __int64 v33; // [rsp+68h] [rbp-80h]
  __int64 v34[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i si128; // [rsp+80h] [rbp-68h]
  char v36[16]; // [rsp+90h] [rbp-58h] BYREF
  __m128i v37; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    v22 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v34[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v32 = 0LL;
      v33 = 7LL;
      LOWORD(v30) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)&v30);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)&v30);
        std::wstring::_Tidy_deallocate((__int64)v34);
        return v12;
      }
      std::wstring::wstring(v36, L"traceprofile");
      v15 = &v30;
      if ( v33 >= 8 )
        v15 = v30;
      v16 = v36;
      if ( v37.m128i_i64[1] >= 8uLL )
        v16 = *(char **)v36;
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)v36);
      if ( !v17 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"snaptraceaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)&v30);
        std::wstring::_Tidy_deallocate((__int64)v34);
        return 2147944010LL;
      }
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v34);
      v19 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x85,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)&v30);
        std::wstring::_Tidy_deallocate((__int64)v34);
        return v19;
      }
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)&v30);
        std::wstring::_Tidy_deallocate((__int64)v34);
        return v21;
      }
      ++v22;
      std::wstring::_Tidy_deallocate((__int64)&v30);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v22 == 1 )
      {
        v37 = _mm_load_si128((const __m128i *)&_xmm);
        v36[0] = 0;
        v25 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v34, (__int64)v36, v8, v9);
        v26 = v25;
        if ( v25 >= 0 )
        {
          Microsoft::Diagnostics::TraceProfileCache::Get(
            (__int64)*(&xmmword_1802D6838 + 1) + 48,
            &v30,
            (const unsigned __int8 *)v36);
          *((_QWORD *)this + 15) = v32;
          v28 = 0x10000;
          Microsoft::Diagnostics::TraceManager::AddTrace(
            (__int64)*(&xmmword_1802D6838 + 1),
            0,
            (__int64)this + 16,
            (__int64)&v30,
            0LL,
            0,
            (__int64)&v28);
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          std::string::_Tidy_deallocate((__int64)v36);
          std::wstring::_Tidy_deallocate((__int64)v34);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::string::_Tidy_deallocate((__int64)v36);
          std::wstring::_Tidy_deallocate((__int64)v34);
          result = v26;
        }
      }
      else
      {
        if ( a4 )
        {
          v24 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v24, 0x102Cu, v27);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v34);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v34);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           v13);
  }
  return result;
}
