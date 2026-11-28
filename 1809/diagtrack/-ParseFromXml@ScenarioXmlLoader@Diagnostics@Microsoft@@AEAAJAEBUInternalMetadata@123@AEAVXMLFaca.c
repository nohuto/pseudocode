/*
 * XREFs of ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F1D4
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18015FBDC (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F9A4 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021F518 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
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
  _QWORD *v13; // rax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD *v17; // rax
  Microsoft::Diagnostics::ScenarioXmlLoader *v18; // rcx
  int v19; // eax
  int v20; // ebx
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  unsigned int v28; // ebx
  __int128 v29; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-98h] BYREF
  __int128 v31; // [rsp+50h] [rbp-88h] BYREF
  __int128 v32; // [rsp+60h] [rbp-78h]
  __int128 v33; // [rsp+70h] [rbp-68h] BYREF
  __int64 v34; // [rsp+80h] [rbp-58h]
  _QWORD v35[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v36; // [rsp+98h] [rbp-40h]
  unsigned __int64 v37; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v34 = -2LL;
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  try
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
    v8 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v35);
      v12 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        v13 = v35;
        if ( v37 >= 8 )
          v13 = (_QWORD *)v35[0];
        *(_QWORD *)&v32 = v13;
        *((_QWORD *)&v32 + 1) = v36;
        v29 = v32;
        v33 = *(_OWORD *)&off_1802705A0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, &v29) )
        {
          v27 = v35;
          if ( v37 >= 8 )
            v27 = (_QWORD *)v35[0];
          *(_QWORD *)&v29 = v27;
          *((_QWORD *)&v29 + 1) = v36;
          v31 = v29;
          v30 = *(_OWORD *)&off_180270580;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
          {
            v28 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    90LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                    (const char *)0x64A);
            std::wstring::_Tidy_deallocate((__int64)v35);
            result = v28;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy_deallocate((__int64)v35);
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
            v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v35);
            v16 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x61,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                (const char *)(unsigned int)v15);
              std::wstring::_Tidy_deallocate((__int64)v35);
              return v16;
            }
            v17 = v35;
            if ( v37 >= 8 )
              v17 = (_QWORD *)v35[0];
            *(_QWORD *)&v32 = v17;
            *((_QWORD *)&v32 + 1) = v36;
            v30 = v32;
            v31 = *(_OWORD *)&off_180270590;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v31, &v30) )
            {
              v21 = v35;
              if ( v37 >= 8 )
                v21 = (_QWORD *)v35[0];
              *(_QWORD *)&v33 = v21;
              *((_QWORD *)&v33 + 1) = v36;
              v31 = v33;
              v30 = *(_OWORD *)&off_180270560;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
              {
                v24 = v35;
                if ( v37 >= 8 )
                  v24 = (_QWORD *)v35[0];
                *(_QWORD *)&v29 = v24;
                *((_QWORD *)&v29 + 1) = v36;
                v31 = v29;
                v30 = *(_OWORD *)&off_180270570;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v31) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x76,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v35);
                  return 2147944010LL;
                }
                v25 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
                v26 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x71,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                    (const char *)(unsigned int)v25);
                  std::wstring::_Tidy_deallocate((__int64)v35);
                  return v26;
                }
              }
              else
              {
                v22 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
                v23 = v22;
                if ( v22 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6D,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                    (const char *)(unsigned int)v22);
                  std::wstring::_Tidy_deallocate((__int64)v35);
                  return v23;
                }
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
                  (void *)0x90,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v19);
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x65,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v20);
                std::wstring::_Tidy_deallocate((__int64)v35);
                return (unsigned int)v20;
              }
            }
          }
          if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024270 )
          {
            std::wstring::_Tidy_deallocate((__int64)v35);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)v14);
            std::wstring::_Tidy_deallocate((__int64)v35);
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
        std::wstring::_Tidy_deallocate((__int64)v35);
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
      std::wstring::_Tidy_deallocate((__int64)v35);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
