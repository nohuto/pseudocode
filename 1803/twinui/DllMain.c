/*
 * XREFs of DllMain @ 0x18005F758
 * Callers:
 *     __DllMainCRTStartup @ 0x1800576B0 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x1800426C8 (WppInitUm.c)
 *     TraceLoggingRegisterEx @ 0x180042B2C (TraceLoggingRegisterEx.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180042EE8 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800430BC (WppCleanupUm.c)
 *     McGenEventUnregister @ 0x180043624 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x180043764 (McGenEventRegister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x18004382C (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x18004391C (SHFusionUninitialize.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18009A358 (WPP_INIT_GUID_ARRAY.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  TLG_PENABLECALLBACK v6; // rdx
  PVOID v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY(v4);
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v5,
        MICROSOFT_TWINUI_PUBLISHER_Context,
        MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context[0],
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_180552B20, v6, v7);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v8,
        Microsoft_Windows_Shell_Core_Provider_Context,
        Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v9,
        ApplicabilityEngine_ETW_Provider_Context,
        ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v10,
        MICROSOFT_TWINAPI_PUBLISHER_Context,
        MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_18055C394 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(MICROSOFT_TWINUI_PUBLISHER_Context);
    EventUnregister(qword_180552B40);
    qword_180552B40 = 0LL;
    dword_180552B20 = 0;
    McGenEventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister(ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister(MICROSOFT_TWINAPI_PUBLISHER_Context);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
