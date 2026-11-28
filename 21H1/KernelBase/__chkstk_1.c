/*
 * XREFs of __chkstk_1 @ 0x180091CC3
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800417F8 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180041BB4 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     UrlFixupW @ 0x1800C8810 (UrlFixupW.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800EC538 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ProcessVirtualMemory @ 0x1801014C8 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x180106900 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x180106A40 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x180107880 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x180107DC0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
