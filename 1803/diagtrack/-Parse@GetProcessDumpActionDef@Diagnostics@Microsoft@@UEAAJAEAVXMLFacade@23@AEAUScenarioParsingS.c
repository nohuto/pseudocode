/*
 * XREFs of ?Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3F80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z @ 0x1801D3D18 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::Parse(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  unsigned __int16 *v6; // rdx
  Microsoft::Diagnostics::GetProcessDumpActionDef *v7; // rcx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // r15d
  int v12; // esi
  int v13; // r12d
  int v14; // r13d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rdx
  wchar_t **v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rdx
  wchar_t **v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  _QWORD *v32; // rdx
  wchar_t **v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  _QWORD *v39; // rdx
  wchar_t **v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  const wchar_t *v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v48; // rax
  char v49; // [rsp+20h] [rbp-A8h]
  int v50; // [rsp+30h] [rbp-98h]
  _QWORD v51[2]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v52[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-68h]
  wchar_t *String[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v55; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v51[1] = -2LL;
  v51[0] = this;
  try
  {
    if ( dword_1802D9304 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 12LL) )
    {
      Init_thread_header(&dword_1802D9304);
      if ( dword_1802D9304 == -1 )
      {
        LODWORD(dword_1802D9308) = Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(v7, v6);
        Init_thread_footer(&dword_1802D9304);
      }
    }
    v8 = (unsigned int)dword_1802D9308;
    if ( (int)dword_1802D9308 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)dword_1802D9308);
      return v8;
    }
    v11 = 0;
    v12 = 0;
    v50 = 0;
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v52[2] = 0LL;
      v53 = 7LL;
      LOWORD(v52[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v52);
      v17 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v52);
        return v17;
      }
      std::wstring::wstring((char *)String, L"processname");
      v18 = v52;
      if ( v53 >= 8 )
        v18 = (_QWORD *)v52[0];
      v19 = String;
      if ( v55 >= 8 )
        v19 = (wchar_t **)String[0];
      v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
      std::wstring::_Tidy_deallocate((__int64)String);
      if ( v20 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)(v51[0] + 120LL));
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v22;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v51[0] + 120LL));
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x69,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v24;
        }
        ++v11;
LABEL_41:
        v12 = v50;
        goto LABEL_54;
      }
      std::wstring::wstring((char *)String, L"processid");
      v25 = v52;
      if ( v53 >= 8 )
        v25 = (_QWORD *)v52[0];
      v26 = String;
      if ( v55 >= 8 )
        v26 = (wchar_t **)String[0];
      v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
      std::wstring::_Tidy_deallocate((__int64)String);
      if ( v27 )
      {
        v28 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)(v51[0] + 184LL));
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v29;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v51[0] + 184LL));
        v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x72,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v31;
        }
        ++v13;
        goto LABEL_41;
      }
      std::wstring::wstring((char *)String, L"servicename");
      v32 = v52;
      if ( v53 >= 8 )
        v32 = (_QWORD *)v52[0];
      v33 = String;
      if ( v55 >= 8 )
        v33 = (wchar_t **)String[0];
      v34 = (unsigned int)_o__wcsicmp(v33, v32) == 0;
      std::wstring::_Tidy_deallocate((__int64)String);
      if ( v34 )
      {
        v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)(v51[0] + 152LL));
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v36;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)(v51[0] + 152LL));
        v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)v52);
          return v38;
        }
        ++v14;
        goto LABEL_41;
      }
      std::wstring::wstring((char *)String, L"type");
      v39 = v52;
      if ( v53 >= 8 )
        v39 = (_QWORD *)v52[0];
      v40 = String;
      if ( v55 >= 8 )
        v40 = (wchar_t **)String[0];
      v41 = (unsigned int)_o__wcsicmp(v40, v39) == 0;
      std::wstring::_Tidy_deallocate((__int64)String);
      if ( !v41 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v51);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"getprocessdumpaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v52);
        return 2147944010LL;
      }
      String[2] = 0LL;
      v55 = 7LL;
      LOWORD(String[0]) = 0;
      v42 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)String);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v42);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v52);
        return v43;
      }
      v44 = (const wchar_t *)String;
      if ( v55 >= 8 )
        v44 = String[0];
      *(_DWORD *)(v51[0] + 216LL) = _wcstoi64(v44, 0LL, 0);
      v45 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v46 = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v45);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v52);
        return v46;
      }
      v50 = ++v12;
      std::wstring::_Tidy_deallocate((__int64)String);
LABEL_54:
      std::wstring::_Tidy_deallocate((__int64)v52);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v12 == 1 && v11 + v13 + v14 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v48 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v51);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v48, 0xFB2u, v49);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v9);
  }
  return result;
}
