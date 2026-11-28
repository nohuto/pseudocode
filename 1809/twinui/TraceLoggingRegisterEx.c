/*
 * XREFs of TraceLoggingRegisterEx @ 0x1800842B8
 * Callers:
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180064F3C (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x1800777C0 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     DllMain @ 0x1800A63C4 (DllMain.c)
 *     TraceLoggingRegister @ 0x1800EFFC0 (TraceLoggingRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

TLG_STATUS __stdcall TraceLoggingRegisterEx(
        TraceLoggingHProvider hProvider,
        TLG_PENABLECALLBACK pEnableCallback,
        PVOID pCallbackContext)
{
  GUID v4; // xmm0
  signed int v5; // eax
  TLG_STATUS v6; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(GUID *)(*((_QWORD *)hProvider + 1) - 16LL);
  *((_QWORD *)hProvider + 5) = 0LL;
  *((_QWORD *)hProvider + 6) = 0LL;
  ProviderId = v4;
  v5 = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, hProvider, (PREGHANDLE)hProvider + 4);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    EventSetInformation(
      *((_QWORD *)hProvider + 4),
      2LL,
      *((_QWORD *)hProvider + 1),
      **((unsigned __int16 **)hProvider + 1));
  }
  return v6;
}
