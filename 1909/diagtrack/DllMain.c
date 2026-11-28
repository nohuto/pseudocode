/*
 * XREFs of DllMain @ 0x1800137E4
 * Callers:
 *     dllmain_dispatch @ 0x18000C1DC (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180004BB0 (TraceLoggingRegisterEx.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004C50 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister @ 0x180004EA4 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x180004F60 (McGenEventUnregister.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  PVOID v3; // r8
  PVOID v4; // r8
  PVOID v5; // r8
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // r8
  const GUID *v9; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, DiagTrackTraceLoggingEnableCallback, v3);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18037F148, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18037F0D0, 0LL, v5);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8AFE, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister();
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister();
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8AD0, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_18037F0D0 = 0;
    EventUnregister(qword_18037F168);
    qword_18037F168 = 0LL;
    dword_18037F148 = 0;
    EventUnregister(qword_18037F130);
    qword_18037F130 = 0LL;
    hProvider = 0;
  }
  return 1;
}
