/*
 * XREFs of DllMain @ 0x1800134D4
 * Callers:
 *     dllmain_dispatch @ 0x18000BFDC (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180004A00 (TraceLoggingRegisterEx.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004AA0 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister @ 0x180004C9C (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x180004D58 (McGenEventUnregister.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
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
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18037A108, 0LL, v4);
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18037A098, 0LL, v5);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D231E, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    McGenEventRegister();
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister();
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D22F0, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_18037A098 = 0;
    EventUnregister(qword_18037A128);
    qword_18037A128 = 0LL;
    dword_18037A108 = 0;
    EventUnregister(qword_18037A0F0);
    qword_18037A0F0 = 0LL;
    hProvider = 0;
  }
  return 1;
}
