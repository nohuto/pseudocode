/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x18011D458
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180113F8C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000CB70 (IsPicRetrieveFileInfoPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_unique@VScriptFilter@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScriptFilter@Diagnostics@Microsoft@@U?$default_delete@VScriptFilter@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18011D36C (--$make_unique@VScriptFilter@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScriptFilter.c)
 *     _lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator() @ 0x18011D3D8 (_lambda_2e57bfbde864b023dffabc0d5f92fc67_--operator().c)
 *     ??0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011DFE8 (--0DualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180123784 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124924 (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801262F4 (--0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180126FD0 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TelemetryProtocolFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180128FC8 (--0TelemetryProtocolFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Microsoft::Diagnostics::IFilterDef::Create(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  char FileInfoPresent; // bl
  Microsoft::Diagnostics::DualPropertyFilterDef *v5; // rax
  Microsoft::Diagnostics::DualPropertyFilterDef *v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rcx
  LPCWSTR *v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::Diagnostics::DualPropertyFilterDef *v14; // [rsp+70h] [rbp+30h] BYREF

  v13 = a2;
  v10 = (LPCWSTR *)&v13;
  v11 = 1;
  if ( !(unsigned int)_o__wcsicmp(L"dualtriggerpropertyfilter", a2) )
  {
    v14 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0x140uLL);
    v3 = Microsoft::Diagnostics::DualPropertyFilterDef::DualPropertyFilterDef(v14);
LABEL_3:
    *a1 = v3;
    goto LABEL_4;
  }
  if ( !(unsigned int)_o__wcsicmp(L"fileinfofilter", v13) )
  {
    FileInfoPresent = IsPicRetrieveFileInfoPresent();
    v5 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0xA0uLL);
    v6 = v5;
    if ( FileInfoPresent )
    {
      v14 = v5;
      Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(v5);
      *(_QWORD *)v6 = &Microsoft::Diagnostics::PicFileInfoFilterDef::`vftable';
      *a1 = (__int64)v6;
      goto LABEL_4;
    }
    v3 = Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(v5);
    goto LABEL_3;
  }
  if ( !(unsigned int)_o__wcsicmp(L"registryfilter", v13) )
  {
    v14 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0xC8uLL);
    v3 = Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef(v14);
    goto LABEL_3;
  }
  if ( !(unsigned int)_o__wcsicmp(L"servicestatusfilter", v13) )
  {
    v14 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0xD0uLL);
    v3 = Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef(v14);
    goto LABEL_3;
  }
  if ( !(unsigned int)_o__wcsicmp(L"singletriggerpropertyfilter", v13) )
  {
    v14 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0xF8uLL);
    v3 = Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef(v14);
    goto LABEL_3;
  }
  if ( !(unsigned int)_o__wcsicmp(L"telemetryprotocolfilter", v13) )
  {
    v14 = (Microsoft::Diagnostics::DualPropertyFilterDef *)operator new(0xB8uLL);
    v3 = Microsoft::Diagnostics::TelemetryProtocolFilterDef::TelemetryProtocolFilterDef(v14);
    goto LABEL_3;
  }
  if ( (unsigned int)_o__wcsicmp(L"scriptfilter", v13) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
      (const char *)0x490);
    *a1 = 0LL;
    return a1;
  }
  v7 = std::make_unique<Microsoft::Diagnostics::ScriptFilter,,0>(&v14);
  v8 = *v7;
  *v7 = 0LL;
  *a1 = v8;
  if ( v14 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::DualPropertyFilterDef *, __int64))v14)(v14, 1LL);
LABEL_4:
  v11 = 0;
  lambda_2e57bfbde864b023dffabc0d5f92fc67_::operator()(&v10);
  return a1;
}
