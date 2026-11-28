/*
 * XREFs of ?ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z @ 0x1800B4D88
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18002A710 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     <none>
 */

DWORD64 __fastcall Microsoft::Diagnostics::Utils::Os::ExtractInstructionPtr(const struct _CONTEXT *a1)
{
  return a1->Rip;
}
