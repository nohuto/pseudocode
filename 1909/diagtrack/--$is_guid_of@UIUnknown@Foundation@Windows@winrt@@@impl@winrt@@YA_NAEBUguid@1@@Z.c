/*
 * XREFs of ??$is_guid_of@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBUguid@1@@Z @ 0x18008E040
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_f3322e3698e6fa8851ee3fa1829267db___::QueryInterface @ 0x180015D80 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_01aa99083317c2f1e93118134483a69e___::QueryInterface @ 0x18001E410 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18001E410.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___lambda_be27d32e64522cb9bb94efda9173c499___::QueryInterface @ 0x18002BA30 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002BA30.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___lambda_f59df38c62d823988419fafc10567c21___::QueryInterface @ 0x18002C7F0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C7F0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccount___lambda_93b18da052c62a14c454ad961a9b8f01___::QueryInterface @ 0x18002C880 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C880.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::QueryInterface @ 0x18002C910 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C910.c)
 * Callees:
 *     <none>
 */

bool __fastcall winrt::impl::is_guid_of<winrt::Windows::Foundation::IUnknown>(_DWORD *a1)
{
  char v1; // dl

  v1 = 0;
  if ( !*a1 && !a1[1] && a1[2] == 192 )
    return a1[3] == 1174405120;
  return v1;
}
