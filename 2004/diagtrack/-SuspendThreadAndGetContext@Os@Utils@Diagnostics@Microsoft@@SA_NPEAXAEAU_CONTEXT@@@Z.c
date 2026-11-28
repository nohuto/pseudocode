/*
 * XREFs of ?SuspendThreadAndGetContext@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXAEAU_CONTEXT@@@Z @ 0x1801ABB74
 * Callers:
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801A7CA8 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801AB958 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::SuspendThreadAndGetContext(HANDLE hThread, LPCONTEXT lpContext)
{
  char v2; // si
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // ebx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( !hThread )
    return 0;
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  if ( GetThreadId(hThread) == ThreadId )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB03,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v8);
    __debugbreak();
  }
  lpContext->ContextFlags = 1048607;
  if ( SuspendThread(hThread) != -1 )
  {
    v2 = 1;
    GetThreadContext(hThread, lpContext);
  }
  return v2;
}
