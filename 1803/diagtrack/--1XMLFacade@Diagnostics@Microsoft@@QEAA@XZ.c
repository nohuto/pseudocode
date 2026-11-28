/*
 * XREFs of ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BEB7C
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180104344 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$1 @ 0x18010467E (_Microsoft--Diagnostics--ScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$1.c)
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@@Z @ 0x1801059B0 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$1 @ 0x180105DEF (_Microsoft--Diagnostics--ScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$1.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C0CB0 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature_::_1_::dtor$0 @ 0x1801C101C (_Microsoft--Diagnostics--XmlFileSignatureVerifier--ExtractCountersignature_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XMLFacade::~XMLFacade(
        Microsoft::Diagnostics::XMLFacade *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  if ( dword_1802D0130 > 5u )
  {
    v8 = 0;
    v6 = (char *)this + 8;
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_1802D0130, &unk_180239CE9, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 7);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 6);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
