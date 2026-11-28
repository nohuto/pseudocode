/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18002CBF0
 * Callers:
 *     _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18002C4B0 (_lambda_07579e966cc2827f70049d382fdfee89_--operator().c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x1803B1080 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Serv_ea_1803B1080.c)
 *     ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1803D3820 (-Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x180420300 (-OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497644 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x18049C818 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18049C894 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801998D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x8E6, v2, v3);
    __debugbreak();
  }
}
