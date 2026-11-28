/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800BB95C
 * Callers:
 *     _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18002D38C (_lambda_07579e966cc2827f70049d382fdfee89_--operator().c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180044B70 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x1802357E0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Serv_ea_1802357E0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803FF970 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-SetEvent@details@wil@@YA.c)
 *     ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x180400710 (-Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x1804437C0 (-OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x1804C2864 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1804C28E4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BAC24 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v2, v3);
    __debugbreak();
  }
}
