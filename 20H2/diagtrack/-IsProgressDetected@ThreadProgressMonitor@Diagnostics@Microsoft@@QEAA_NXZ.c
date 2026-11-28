/*
 * XREFs of ?IsProgressDetected@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801A9400
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801A9938 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ThreadProgressMonitor::IsProgressDetected(
        Microsoft::Diagnostics::ThreadProgressMonitor *this)
{
  return *((_BYTE *)this + 32);
}
