/*
 * XREFs of ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802395C0
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x180161C88 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ProcessScenariosFromFile_::_1_::dtor$0 @ 0x180161F9D (_Microsoft--Diagnostics--ScenarioXmlLoader--ProcessScenariosFromFile_--_1_--dtor$0.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023834C (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature_::_1_::dtor$0 @ 0x18023878D (_Microsoft--Diagnostics--XmlFileSignatureVerifier--ExtractCountersignature_--_1_--dtor$0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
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

  if ( dword_18037A108 > 5u )
  {
    v8 = 0;
    v6 = (char *)this + 8;
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_18037A108, &unk_1802E466F, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 7);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 6);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
