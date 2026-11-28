/*
 * XREFs of ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800A0760
 * Callers:
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18010C8C4 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800EB7F4 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EDE04 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800F0420 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  const char *v7; // r9
  int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // edi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdi
  Microsoft::Diagnostics::ScenarioXmlLoader *v13; // rcx
  unsigned __int64 v14; // r9
  _QWORD *v15; // r11
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // r9
  _QWORD *v19; // r11
  __int64 result; // rax
  _QWORD *v21; // rcx
  int v22; // [rsp+20h] [rbp-58h]
  _QWORD v23[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned __int64 v25; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a3) )
      return 0LL;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v23);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)CurrentElementName,
          v22);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v10;
      }
      v11 = v23;
      v12 = v25;
      if ( v25 >= 8 )
        v11 = (_QWORD *)v23[0];
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v11, v24, L"scenario", 8LL)
        && Element != -2147024270 )
      {
        v16 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario(v13, a2, a3, a4);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
            (const char *)(unsigned int)v16);
        goto LABEL_10;
      }
      v17 = v23;
      if ( v12 >= v14 )
        v17 = v15;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v17, v24, L"scenarios", 9LL) )
        goto LABEL_14;
      v21 = v23;
      if ( v12 >= 8 )
        v21 = v19;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v21, v24, L"diagrules", v18) || Element == 1 )
      {
LABEL_14:
        std::wstring::_Tidy_deallocate((__int64)v23);
        return 0LL;
      }
      if ( Element && Element != -2147024270 )
        break;
LABEL_10:
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    if ( Element < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)Element,
        v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
    result = (unsigned int)Element;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v7);
  }
  return result;
}
