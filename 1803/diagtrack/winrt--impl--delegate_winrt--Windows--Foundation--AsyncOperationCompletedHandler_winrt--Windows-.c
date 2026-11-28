/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_bb9242432f2e53a1fd0cd77e6418ca27___::Invoke @ 0x1801CDF50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_bb9242432f2e53a1fd0cd77e6418ca27___::Invoke(
        __int64 a1,
        void *a2)
{
  wil::details **v2; // rax
  wil::details *v3; // rcx
  winrt *v4; // rcx
  __int64 result; // rax

  try
  {
    v2 = *(wil::details ***)(a1 + 8);
    v3 = 0LL;
    if ( v2 )
      v3 = *v2;
    wil::details::SetEvent(v3, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    winrt::to_hresult(v4);
  }
  return result;
}
