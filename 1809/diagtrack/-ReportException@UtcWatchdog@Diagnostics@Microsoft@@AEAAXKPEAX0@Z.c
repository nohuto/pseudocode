/*
 * XREFs of ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800338B0 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180033DE0 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x180033E74 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180033EAC (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportException(
        Microsoft::Diagnostics::UtcWatchdog *this,
        DWORD a2,
        HANDLE CurrentThread,
        void *Rip)
{
  unsigned int v4; // eax
  LARGE_INTEGER *CurrentProcess; // rax
  int v6; // [rsp+30h] [rbp-5B8h]
  DWORD v7; // [rsp+38h] [rbp-5B0h]
  int v8[4]; // [rsp+50h] [rbp-598h] BYREF
  int v9[4]; // [rsp+60h] [rbp-588h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+70h] [rbp-578h] BYREF
  _CONTEXT ContextRecord; // [rsp+110h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E8h] [rbp+0h]

  *(_OWORD *)v8 = *(_OWORD *)&off_180267D80;
  *(_OWORD *)v9 = *(_OWORD *)&off_180267D70;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v9, (int)v8, *((_DWORD *)this + 74) + 1, 1u);
  v6 = wil::verify_hresult<long>(v4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      844LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)(unsigned int)v6);
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  if ( CurrentThread )
  {
    ContextRecord.ContextFlags = 1048607;
    SuspendThread(CurrentThread);
    GetThreadContext(CurrentThread, &ContextRecord);
    Rip = (void *)ContextRecord.Rip;
  }
  else
  {
    CurrentThread = GetCurrentThread();
    RtlCaptureContext(&ContextRecord);
  }
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  if ( a2 )
  {
    ExceptionRecord.ExceptionCode = a2;
  }
  else
  {
    if ( CurrentThread )
      v7 = -805306369;
    else
      v7 = -536870913;
    ExceptionRecord.ExceptionCode = v7;
  }
  ExceptionRecord.ExceptionFlags = 1;
  ExceptionRecord.ExceptionAddress = Rip;
  ExceptionRecord.NumberParameters = 0;
  CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
  RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, CurrentProcess);
}
