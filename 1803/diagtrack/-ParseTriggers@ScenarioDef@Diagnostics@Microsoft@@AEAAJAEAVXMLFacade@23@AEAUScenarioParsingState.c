/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180116118
 * Callers:
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1938 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180173124 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        __int64 **a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int v9; // r14d
  unsigned int Element; // ebx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  bool v13; // bl
  bool v14; // bl
  _DWORD *v15; // rax
  unsigned int v16; // ebx
  _QWORD *v17; // rdx
  const GUID *v18; // r8
  const GUID *v19; // r9
  _DWORD *v20; // rax
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // eax
  _DWORD *CurrentFilePosition; // rax
  unsigned int v25; // ebx
  _DWORD *v26; // rax
  __int64 v27; // [rsp+30h] [rbp-C8h] BYREF
  int v28; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-B8h]
  _QWORD v30[3]; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-98h]
  _QWORD v32[3]; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-78h]
  char v34[32]; // [rsp+88h] [rbp-70h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v9 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v30[2] = 0LL;
      v31 = 7LL;
      LOWORD(v30[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v30);
      std::wstring::wstring((char *)v32, L"trigger");
      v11 = v30;
      if ( v31 >= 8 )
        v11 = (_QWORD *)v30[0];
      v12 = v32;
      if ( v33 >= 8 )
        v12 = (_QWORD *)v32[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v32);
      if ( !v13 )
      {
        if ( a4 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)CurrentFilePosition, 4000LL);
        }
        v25 = wil::details::in1diag3::Return_Win32(
                retaddr,
                624LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v30);
        return v25;
      }
      v32[2] = 0LL;
      v33 = 7LL;
      LOWORD(v32[0]) = 0;
      std::wstring::wstring(pData, L"triggername");
      std::wstring::wstring(v34, &pwsz);
      v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v34, pData, v32) == 1;
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)pData);
      if ( v14 )
      {
        if ( a4 )
        {
          v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v15, 4097LL);
        }
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                576LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v30);
        return v16;
      }
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
      {
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v30);
        goto LABEL_46;
      }
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v30);
      v17 = v30;
      if ( v31 >= 8 )
        v17 = (_QWORD *)v30[0];
      Microsoft::Diagnostics::ITriggerDef::Create(&v27, v17);
      if ( !v27 )
      {
        if ( a4 )
        {
          v20 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v20, 4045LL);
        }
        if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232FAA, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                601LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)0x64A);
        if ( v27 )
          (**(void (__fastcall ***)(__int64, __int64))v27)(v27, 1LL);
LABEL_36:
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v30);
        return v21;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, _QWORD *, __int64 **, struct Microsoft::Diagnostics::ParsingErrorInfo *))(*(_QWORD *)v27 + 8LL))(
              v27,
              a2,
              v32,
              a3,
              a4);
      v21 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v22);
        if ( v27 )
          (**(void (__fastcall ***)(__int64, __int64))v27)(v27, 1LL);
        goto LABEL_36;
      }
      std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        a3 + 6,
        &v27);
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x265,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v23);
        if ( v27 )
          (**(void (__fastcall ***)(__int64, __int64))v27)(v27, 1LL);
        goto LABEL_36;
      }
      ++v9;
      if ( v27 )
        (**(void (__fastcall ***)(__int64, __int64))v27)(v27, 1LL);
      std::wstring::_Tidy_deallocate((__int64)v32);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x279,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      return Element;
    }
LABEL_46:
    if ( v9 )
    {
      result = 0LL;
    }
    else
    {
      if ( a4 )
      {
        v26 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v28);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1000LL, *(_QWORD *)v26, 4046LL);
      }
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 642LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                 (const char *)0x64A);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x287,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v7);
  }
  return result;
}
