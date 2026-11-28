/*
 * XREFs of ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180034AF8
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCBB8 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180034C14 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18004F4D4 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 */

char __fastcall Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(
        Microsoft::Diagnostics::UtcWatchdog *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  HANDLE CurrentThread; // rax
  bool v4; // [rsp+31h] [rbp-4F7h]
  ULONG v5; // [rsp+34h] [rbp-4F4h]
  unsigned int v6; // [rsp+38h] [rbp-4F0h]
  _CONTEXT ContextRecord; // [rsp+50h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+528h] [rbp+0h]

  v5 = ControlTraceW(0LL, L"Diagtrack-Listener", a2, 0);
  v4 = TraceLoggingProviderEnabled(g_hUtcWatchdogProvider, 0, 0LL) != 0;
  if ( !v5 && v4 )
    return 1;
  if ( Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis() - *((_QWORD *)this + 34) > 0x15F90 )
  {
    if ( v5 )
      v6 = v5;
    else
      v6 = 21;
    memset(&ContextRecord, 0, sizeof(ContextRecord));
    RtlCaptureContext(&ContextRecord);
    CurrentThread = GetCurrentThread();
    Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, v6, CurrentThread, &ContextRecord, retaddr);
  }
  return 0;
}
