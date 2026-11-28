/*
 * XREFs of __chkstk_1 @ 0x18007EA25
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180001CB4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800288B0 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     UrlFixupW @ 0x1800AB890 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800E2884 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800E7900 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800E7AB0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800E82D0 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800E8750 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
