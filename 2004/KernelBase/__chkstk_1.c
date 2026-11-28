/*
 * XREFs of __chkstk_1 @ 0x180092453
 * Callers:
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180041C08 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180041FC4 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     UrlFixupW @ 0x1800C8830 (UrlFixupW.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800EC558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ProcessVirtualMemory @ 0x180101528 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x180106930 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x180106A70 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1801078B0 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x180107DF0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
