/*
 * XREFs of ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800F5F34
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x1800F52A4 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800E9958 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EB5BC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  int Element; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rdx
  int v20; // ebx
  __int64 v21; // r8
  Microsoft::Diagnostics::ScenarioXmlLoader *v22; // rcx
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  int v28[4]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v29; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-48h]
  unsigned __int64 v32; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30[0]) = 0;
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
    v8 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a3, (__int64)v30);
      v12 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        v13 = v30;
        if ( v32 >= 8 )
          v13 = (_QWORD *)v30[0];
        v14 = v31;
        *(_OWORD *)v28 = *(_OWORD *)off_1802CEC78;
        v15 = 9LL;
        if ( v31 < 9 )
          v15 = v31;
        if ( (unsigned int)_o__wcsnicmp(L"diagrules", v13, v15) || v28[2] != v14 )
        {
          v27 = v30;
          if ( v32 >= 8 )
            v27 = (_QWORD *)v30[0];
          *(_QWORD *)v28 = v27;
          *(_QWORD *)&v28[2] = v31;
          v29 = *(_OWORD *)&off_1802D9BA0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, (__int64 *)v28) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C52422LL);
            std::wstring::_Tidy_deallocate((__int64)v30);
            result = 2277844002LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy_deallocate((__int64)v30);
            result = 2277838879LL;
          }
        }
        else
        {
          while ( 1 )
          {
            v16 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
            if ( v16 )
              break;
            v17 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a3, (__int64)v30);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x61,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                (const char *)(unsigned int)v17);
              std::wstring::_Tidy_deallocate((__int64)v30);
              return v18;
            }
            v19 = v30;
            if ( v32 >= 8 )
              v19 = (_QWORD *)v30[0];
            v20 = v31;
            *(_OWORD *)v28 = *(_OWORD *)off_1802CEC68;
            v21 = 9LL;
            if ( v31 < 9 )
              v21 = v31;
            if ( (unsigned int)_o__wcsnicmp(L"scenarios", v19, v21) || v28[2] != v20 )
            {
              v25 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
              v26 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x6A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v25);
                std::wstring::_Tidy_deallocate((__int64)v30);
                return v26;
              }
            }
            else
            {
              v23 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(v22, a2, a3, a4);
              v24 = v23;
              if ( v23 >= 0 )
                v24 = 0;
              else
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x84,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v23);
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x65,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v24);
                std::wstring::_Tidy_deallocate((__int64)v30);
                return (unsigned int)v24;
              }
            }
          }
          if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147024270 )
          {
            std::wstring::_Tidy_deallocate((__int64)v30);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x70,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)v16);
            std::wstring::_Tidy_deallocate((__int64)v30);
            result = v16;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v30);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate((__int64)v30);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
