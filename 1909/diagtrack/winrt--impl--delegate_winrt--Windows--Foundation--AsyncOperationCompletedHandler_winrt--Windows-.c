/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_f59df38c62d823988419fafc10567c21___::Invoke @ 0x180015D20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::type__lambda_f59df38c62d823988419fafc10567c21___::Invoke(
        __int64 a1,
        void *a2)
{
  wil::details **v2; // rax
  wil::details *v3; // rcx

  v2 = *(wil::details ***)(a1 + 8);
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  wil::details::SetEvent(v3, a2);
  return 0LL;
}
