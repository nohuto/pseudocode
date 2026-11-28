/*
 * XREFs of ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180034D50
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033090 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800338E8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180033D70 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180034C14 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z @ 0x1800BC1E8 (-ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z.c)
 *     ?IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BC4F4 (-IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x1800BCE34 (-SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1800BCED0 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2,
        const struct _CONTEXT *a3,
        struct Microsoft::Diagnostics::ThreadProgressMonitor *a4)
{
  const char *v4; // r9
  void *v5; // rax
  DWORD v6; // [rsp+34h] [rbp-504h]
  int v7; // [rsp+38h] [rbp-500h]
  int v8; // [rsp+3Ch] [rbp-4FCh]
  struct _CONTEXT Context; // [rsp+50h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  memset(&Context, 0, sizeof(Context));
  if ( a2 )
  {
    if ( !Microsoft::Diagnostics::Utils::Os::SuspendThreadAndGetContext(a2, &Context) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1F5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v4);
    Microsoft::Diagnostics::ThreadProgressMonitor::Update(a4, a2, &Context);
  }
  if ( Microsoft::Diagnostics::ThreadProgressMonitor::IsProgressDetected(a4) )
  {
    v6 = -2017124345;
    qmemcpy(&Context, a3, sizeof(Context));
  }
  else
  {
    v7 = Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(this, a2);
    if ( v7 )
      v8 = v7;
    else
      v8 = -805306369;
    v6 = v8;
  }
  v5 = Microsoft::Diagnostics::Utils::Os::ExtractInstructionPtr(&Context);
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, v6, a2, &Context, v5);
}
