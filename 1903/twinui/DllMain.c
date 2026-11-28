/*
 * XREFs of DllMain @ 0x1800B7C7C
 * Callers:
 *     __DllMainCRTStartup @ 0x1800ADF14 (__DllMainCRTStartup.c)
 * Callees:
 *     WppCleanupUm @ 0x18000BD44 (WppCleanupUm.c)
 *     McGenEventUnregister @ 0x18000D380 (McGenEventUnregister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x18000D9C0 (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x18000DE38 (SHFusionUninitialize.c)
 *     WppInitUm @ 0x180031514 (WppInitUm.c)
 *     TraceLoggingRegisterEx @ 0x18003987C (TraceLoggingRegisterEx.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180039AF0 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister @ 0x180042C7C (McGenEventRegister.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1801118FC (WPP_INIT_GUID_ARRAY.c)
 */

__int64 __fastcall DllMain(HMODULE hInstance, unsigned int dwReason, void *lpReserved)
{
  const _GUID **v4; // rcx
  void (__fastcall *v5)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v6)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void *v7; // r8
  void (__fastcall *v8)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v9)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  void (__fastcall *v10)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx

  if ( dwReason )
  {
    if ( dwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY((WPP_PROJECT_CONTROL_BLOCK *)hInstance);
      WPP_INIT_GUID_ARRAY(v4);
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm(&WPP_MAIN_CB);
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v5,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &MICROSOFT_TWINUI_PUBLISHER_Context.RegistrationHandle);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context.RegistrationHandle,
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx(&Tlgg_hTwinUITraceLoggingProviderProv, v6, v7);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v8,
        &Microsoft_Windows_Shell_Core_Provider_Context,
        &Microsoft_Windows_Shell_Core_Provider_Context.RegistrationHandle);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v9,
        &ApplicabilityEngine_ETW_Provider_Context,
        &ApplicabilityEngine_ETW_Provider_Context.RegistrationHandle);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v10,
        &MICROSOFT_TWINAPI_PUBLISHER_Context,
        &MICROSOFT_TWINAPI_PUBLISHER_Context.RegistrationHandle);
      g_hmod = hInstance;
      g_id = 123;
      DisableThreadLibraryCalls(hInstance);
      g_hInstance = hInstance;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = lambda_6732b0d221472936470c4467a3dbb813_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(&MICROSOFT_TWINUI_PUBLISHER_Context.RegistrationHandle);
    EventUnregister(Tlgg_hTwinUITraceLoggingProviderProv.RegHandle);
    Tlgg_hTwinUITraceLoggingProviderProv.RegHandle = 0LL;
    Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 = 0;
    McGenEventUnregister(&Microsoft_Windows_Shell_Core_Provider_Context.RegistrationHandle);
    McGenEventUnregister(&ApplicabilityEngine_ETW_Provider_Context.RegistrationHandle);
    McGenEventUnregister(&MICROSOFT_TWINAPI_PUBLISHER_Context.RegistrationHandle);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1LL;
}
