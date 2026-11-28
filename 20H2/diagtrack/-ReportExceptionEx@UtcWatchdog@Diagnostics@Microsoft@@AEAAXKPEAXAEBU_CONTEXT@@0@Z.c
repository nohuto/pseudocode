/*
 * XREFs of ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801A97C4
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7FDC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801A8618 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A9278 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801A9938 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180152C68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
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
  int v7; // [rsp+30h] [rbp-128h]
  unsigned int v8; // [rsp+38h] [rbp-120h]
  int v9[4]; // [rsp+90h] [rbp-C8h] BYREF
  int v10[4]; // [rsp+A0h] [rbp-B8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+B0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v8 = *((_DWORD *)this + 70) + 1;
  *(_OWORD *)v9 = *(_OWORD *)&off_1802DBA30;
  *(_OWORD *)v10 = *(_OWORD *)&off_1802DBA10;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v10, (__m128i *)v9, v8, 1u);
  v7 = wil::verify_hresult<long>(v5);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35C,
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
