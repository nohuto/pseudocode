/*
 * XREFs of DllMain @ 0x18000D810
 * Callers:
 *     dllmain_dispatch @ 0x18000BB0C (dllmain_dispatch.c)
 * Callees:
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180005EF0 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x1800060D0 (TraceLoggingRegisterEx.c)
 *     _TlgKeywordOn @ 0x180006174 (_TlgKeywordOn.c)
 *     McGenEventUnregister @ 0x1800061A8 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x1800062DC (McGenEventRegister.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  PVOID v3; // r8
  PVOID v4; // r8
  PVOID v5; // r8
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rdx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx(
      (TraceLoggingHProvider)&hProvider,
      (TLG_PENABLECALLBACK)DiagTrackTraceLoggingEnableCallback,
      v3);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1802D0130, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1802D00B0, 0LL, v5);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229B1D, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister(&DiagTrackProvider, v6, DiagTrackProvider_Context, DiagTrackProvider_Context);
    McGenEventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v9,
      Microsoft_Windows_UniversalTelemetryClient_Context,
      Microsoft_Windows_UniversalTelemetryClient_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister(Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventUnregister(DiagTrackProvider_Context);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229AEF, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1802D00B0 = 0;
    EventUnregister(qword_1802D0150);
    qword_1802D0150 = 0LL;
    dword_1802D0130 = 0;
    EventUnregister(qword_1802D0110);
    qword_1802D0110 = 0LL;
    LODWORD(hProvider) = 0;
  }
  return 1;
}
