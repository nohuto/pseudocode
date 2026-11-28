/*
 * XREFs of __chkstk_1 @ 0x180090E43
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18000B9F0 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18000BBEC (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     UrlFixupW @ 0x1800C1210 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800F7178 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800FC580 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800FC6F0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800FD360 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800FD7E0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
