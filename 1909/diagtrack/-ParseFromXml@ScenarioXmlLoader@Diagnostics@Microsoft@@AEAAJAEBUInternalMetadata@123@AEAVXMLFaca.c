/*
 * XREFs of ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180160DB8
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x180161848 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18016160C (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023D808 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023EE28 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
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
  int *v13; // rax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int *v17; // rax
  Microsoft::Diagnostics::ScenarioXmlLoader *v18; // rcx
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int *v23; // rax
  int v24[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v25; // [rsp+40h] [rbp-78h] BYREF
  __int128 v26; // [rsp+50h] [rbp-68h] BYREF
  __int64 v27; // [rsp+60h] [rbp-58h]
  int v28[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v29; // [rsp+78h] [rbp-40h]
  unsigned __int64 v30; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v29 = 0LL;
    v30 = 7LL;
    LOWORD(v28[0]) = 0;
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
    v8 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v28);
      v12 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        v13 = v28;
        if ( v30 >= 8 )
          v13 = *(int **)v28;
        *(_QWORD *)v24 = v13;
        *(_QWORD *)&v24[2] = v29;
        v25 = *(_OWORD *)&off_1802A1090;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v25, (__int64)v24) )
        {
          v23 = v28;
          if ( v30 >= 8 )
            v23 = *(int **)v28;
          *(_QWORD *)v24 = v23;
          *(_QWORD *)&v24[2] = v29;
          v26 = *(_OWORD *)v24;
          v25 = *(_OWORD *)&off_1802A10A0;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v25, (__int64)&v26) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C52422LL);
            std::wstring::_Tidy_deallocate((__int64)v28);
            result = 2277844002LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy_deallocate((__int64)v28);
            result = 2277838879LL;
          }
        }
        else
        {
          while ( 1 )
          {
            v14 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
            if ( v14 )
              break;
            v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v28);
            v16 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x61,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                (const char *)(unsigned int)v15);
              std::wstring::_Tidy_deallocate((__int64)v28);
              return v16;
            }
            v17 = v28;
            if ( v30 >= 8 )
              v17 = *(int **)v28;
            *(_QWORD *)v24 = v17;
            *(_QWORD *)&v24[2] = v29;
            v25 = *(_OWORD *)v24;
            v26 = *(_OWORD *)&off_1802A1070;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v25) )
            {
              v21 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
              v22 = v21;
              if ( v21 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x6A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v21);
                std::wstring::_Tidy_deallocate((__int64)v28);
                return v22;
              }
            }
            else
            {
              v19 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(v18, a2, a3, a4);
              v20 = v19;
              if ( v19 >= 0 )
                v20 = 0;
              else
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x84,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v19);
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x65,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v20);
                std::wstring::_Tidy_deallocate((__int64)v28);
                return (unsigned int)v20;
              }
            }
          }
          if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024270 )
          {
            std::wstring::_Tidy_deallocate((__int64)v28);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x70,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)v14);
            std::wstring::_Tidy_deallocate((__int64)v28);
            result = v14;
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
        std::wstring::_Tidy_deallocate((__int64)v28);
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
      std::wstring::_Tidy_deallocate((__int64)v28);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
