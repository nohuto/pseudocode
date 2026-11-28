/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008166C
 * Callers:
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x180080F40 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--operator().c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_____ptr64______ptr64__::_2_::CompletionDelegate::Invoke @ 0x1803B3270 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Services--Targete.c)
 *     ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1803D4E90 (-Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x180422340 (-OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180499D64 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180499DD4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198EB4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x904,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    JUMPOUT(0x1801634AELL);
  }
}
