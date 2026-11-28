/*
 * XREFs of ?Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180104E6C
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@@Z @ 0x1801059B0 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801056DC (-ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAV.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801C0094 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  int Element; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  _QWORD *v17; // rdx
  char *v18; // rcx
  bool v19; // bl
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  _QWORD *v23; // rdx
  char *v24; // rcx
  bool v25; // di
  int v26; // eax
  int v27; // edi
  _QWORD *v28; // rdx
  char *v29; // rcx
  bool v30; // di
  int v31; // eax
  unsigned int v32; // edi
  _QWORD *v33; // rdx
  char *v34; // rcx
  bool v35; // di
  int v36; // eax
  unsigned int v37; // edi
  _DWORD *CurrentFilePosition; // rax
  _QWORD *v39; // rdx
  char *v40; // rcx
  bool v41; // bl
  _DWORD *v42; // rax
  _DWORD *v43; // rax
  unsigned int v44; // ebx
  int v45; // [rsp+28h] [rbp-B0h]
  int v46; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v47[2]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD v48[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-68h]
  char v50[24]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v47[1] = -2LL;
  v47[0] = a7;
  try
  {
    v48[2] = 0LL;
    v49 = 7LL;
    LOWORD(v48[0]) = 0;
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v12 = Element;
    if ( Element < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v12;
    }
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v48);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v16;
    }
    std::wstring::wstring(v50, L"diagrules");
    v17 = v48;
    if ( v49 >= 8 )
      v17 = (_QWORD *)v48[0];
    v18 = v50;
    if ( v51 >= 8 )
      v18 = *(char **)v50;
    v19 = (unsigned int)_o__wcsicmp(v18, v17) == 0;
    std::wstring::_Tidy_deallocate((__int64)v50);
    if ( v19 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
            if ( v20 )
            {
              if ( (int)(v20 + 0x80000000) < 0 || v20 == -2147024270 )
              {
                std::wstring::_Tidy_deallocate((__int64)v48);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x17D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)v20);
                std::wstring::_Tidy_deallocate((__int64)v48);
                return v20;
              }
            }
            v21 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v48);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x15D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v22;
            }
            std::wstring::wstring(v50, L"scenarios");
            v23 = v48;
            if ( v49 >= 8 )
              v23 = (_QWORD *)v48[0];
            v24 = v50;
            if ( v51 >= 8 )
              v24 = *(char **)v50;
            v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
            std::wstring::_Tidy_deallocate((__int64)v50);
            if ( !v25 )
              break;
            LOBYTE(v45) = a5;
            v26 = Microsoft::Diagnostics::ScenarioStorageXmlFile::ParseScenariosImpl(
                    a1,
                    a2,
                    &v46,
                    a3,
                    a4,
                    v45,
                    a6,
                    v47[0]);
            v27 = v26;
            if ( v26 >= 0 )
            {
              if ( !v46 )
                goto LABEL_24;
              if ( *(_BYTE *)(a1 + 104) )
              {
                v27 = -2147023286;
                goto LABEL_24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x199,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v26);
LABEL_24:
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x161,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v27);
                std::wstring::_Tidy_deallocate((__int64)v48);
                return (unsigned int)v27;
              }
            }
          }
          std::wstring::wstring(v50, L"uif");
          v28 = v48;
          if ( v49 >= 8 )
            v28 = (_QWORD *)v48[0];
          v29 = v50;
          if ( v51 >= 8 )
            v29 = *(char **)v50;
          v30 = (unsigned int)_o__wcsicmp(v29, v28) == 0;
          std::wstring::_Tidy_deallocate((__int64)v50);
          if ( !v30 )
            break;
          v31 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x169,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v32;
          }
        }
        std::wstring::wstring(v50, L"signature");
        v33 = v48;
        if ( v49 >= 8 )
          v33 = (_QWORD *)v48[0];
        v34 = v50;
        if ( v51 >= 8 )
          v34 = *(char **)v50;
        v35 = (unsigned int)_o__wcsicmp(v34, v33) == 0;
        std::wstring::_Tidy_deallocate((__int64)v50);
        if ( !v35 )
          break;
        v36 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v37;
        }
      }
      if ( a3 )
      {
        CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v47);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4000LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v48);
      result = 2147944010LL;
    }
    else
    {
      std::wstring::wstring(v50, L"diagscenario");
      v39 = v48;
      if ( v49 >= 8 )
        v39 = (_QWORD *)v48[0];
      v40 = v50;
      if ( v51 >= 8 )
        v40 = *(char **)v50;
      v41 = (unsigned int)_o__wcsicmp(v40, v39) == 0;
      std::wstring::_Tidy_deallocate((__int64)v50);
      if ( v41 )
      {
        if ( a3 )
        {
          v42 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v47);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v42, 4200LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)0x87C5101FLL);
        std::wstring::_Tidy_deallocate((__int64)v48);
        result = 2277838879LL;
      }
      else
      {
        if ( a3 )
        {
          v43 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v47);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v43, 4201LL);
        }
        v44 = wil::details::in1diag3::Return_Win32(
                retaddr,
                342LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v48);
        result = v44;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v13);
  }
  return result;
}
