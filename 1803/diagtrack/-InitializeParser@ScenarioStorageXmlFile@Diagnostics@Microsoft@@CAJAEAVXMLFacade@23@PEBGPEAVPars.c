/*
 * XREFs of ?InitializeParser@ScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVXMLFacade@23@PEBGPEAVParsingErrorInfo@23@@Z @ 0x180103DB8
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@@Z @ 0x1801059B0 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFDC0 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::InitializeParser(
        struct Microsoft::Diagnostics::XMLFacade *a1,
        unsigned __int16 *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  int v5; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v8; // [rsp+38h] [rbp-60h] BYREF
  char v9[32]; // [rsp+40h] [rbp-58h] BYREF

  std::wstring::wstring(v9, a2);
  v5 = Microsoft::Diagnostics::XMLFacade::InitializeFromFile(a1, v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
  if ( v5 < 0 && a3 )
  {
    CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a1, &v8);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4129LL);
  }
  return (unsigned int)v5;
}
