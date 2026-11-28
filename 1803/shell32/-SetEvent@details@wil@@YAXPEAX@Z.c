/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18034C810
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_____ptr64______ptr64__::_2_::CompletionDelegate::Invoke @ 0x18034C3F0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Services--Targete.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x1803B7840 (-OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z.c)
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x1804D3AB4 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--operator().c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180156890 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x86F,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    __debugbreak();
  }
}
