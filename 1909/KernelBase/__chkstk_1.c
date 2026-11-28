/*
 * XREFs of __chkstk_1 @ 0x180091613
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18000B9E0 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18000BBDC (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 *     UrlFixupW @ 0x1800C0CF0 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800F6B58 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800FBF60 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800FC0D0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800FCD40 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800FD1C0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
