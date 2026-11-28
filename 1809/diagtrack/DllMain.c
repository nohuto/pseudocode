/*
 * XREFs of DllMain @ 0x180012C54
 * Callers:
 *     dllmain_dispatch @ 0x18000C0B0 (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180004AB0 (TraceLoggingRegisterEx.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004B50 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister @ 0x180004DBC (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x180004E64 (McGenEventUnregister.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  PVOID v3; // r8
  PVOID v4; // r8
  PVOID v5; // r8
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, DiagTrackTraceLoggingEnableCallback, v3);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18033E0D0, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18033E108, 0LL, v5);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA7DE, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v6,
      Microsoft_Windows_UniversalTelemetryClient_Context,
      Microsoft_Windows_UniversalTelemetryClient_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister(Microsoft_Windows_UniversalTelemetryClient_Context);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA7B0, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_18033E108 = 0;
    EventUnregister(qword_18033E0F0);
    qword_18033E0F0 = 0LL;
    dword_18033E0D0 = 0;
    EventUnregister(qword_18033E160);
    qword_18033E160 = 0LL;
    hProvider = 0;
  }
  return 1;
}
