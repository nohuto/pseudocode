/*
 * XREFs of ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x18002A5D4
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029E10 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x18002A43C (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18002A4B8 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18002A710 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180030394 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180039FB4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
        Microsoft::Diagnostics::UtcWatchdog *this,
        DWORD a2,
        void *a3,
        struct _CONTEXT *a4,
        void *a5)
{
  unsigned int v5; // eax
  LARGE_INTEGER *CurrentProcess; // rax
  int v7; // [rsp+30h] [rbp-F8h]
  int v8[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v9[4]; // [rsp+70h] [rbp-B8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+80h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  *(_OWORD *)v8 = *(_OWORD *)&off_180292BA8;
  *(_OWORD *)v9 = *(_OWORD *)&off_180292B98;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v9, (int)v8, *((_DWORD *)this + 70) + 1, 1u);
  v7 = wil::verify_hresult<long>(v5);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      853LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)(unsigned int)v7);
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  ExceptionRecord.ExceptionCode = a2;
  ExceptionRecord.ExceptionFlags = 1;
  ExceptionRecord.ExceptionAddress = a5;
  ExceptionRecord.NumberParameters = 0;
  CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
  RtlReportExceptionEx(&ExceptionRecord, a4, 8u, CurrentProcess);
}
