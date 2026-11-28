/*
 * XREFs of DllMain @ 0x1800A63C4
 * Callers:
 *     __DllMainCRTStartup @ 0x18009C254 (__DllMainCRTStartup.c)
 * Callees:
 *     WppCleanupUm @ 0x18000CCBC (WppCleanupUm.c)
 *     McGenEventUnregister @ 0x18000E550 (McGenEventUnregister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x18000F678 (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x18000FEFC (SHFusionUninitialize.c)
 *     WppInitUm @ 0x18007E638 (WppInitUm.c)
 *     TraceLoggingRegisterEx @ 0x1800842B8 (TraceLoggingRegisterEx.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800848F0 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister @ 0x18008D46C (McGenEventRegister.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1800EFFFC (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v4,
        MICROSOFT_TWINUI_PUBLISHER_Context,
        MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context[0],
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805A4798, v5, v6);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v7,
        Microsoft_Windows_Shell_Core_Provider_Context,
        Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v8,
        ApplicabilityEngine_ETW_Provider_Context,
        ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v9,
        MICROSOFT_TWINAPI_PUBLISHER_Context,
        MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_1805AE918 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lambda_90787e99c1c60414c88be05094b27a58_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(MICROSOFT_TWINUI_PUBLISHER_Context);
    EventUnregister(qword_1805A47B8);
    qword_1805A47B8 = 0LL;
    dword_1805A4798 = 0;
    McGenEventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister(ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister(MICROSOFT_TWINAPI_PUBLISHER_Context);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
