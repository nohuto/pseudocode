/*
 * XREFs of _lambda_bb9242432f2e53a1fd0cd77e6418ca27_::__lambda_bb9242432f2e53a1fd0cd77e6418ca27_ @ 0x1801CB190
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Foundation::IInspectable__::_1_::dtor$13 @ 0x18007D1F0 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Founda_ea_18007D1F0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult__::_1_::dtor$13 @ 0x1800B1E94 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Securi_ea_1800B1E94.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult__::_1_::dtor$13 @ 0x1801CADB8 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Securi_ea_1801CADB8.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult__::_1_::dtor$13 @ 0x1801CC510 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Intern_ea_1801CC510.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Credentials::WebAccount__::_1_::dtor$13 @ 0x1801CC7F8 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Securi_ea_1801CC7F8.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Credentials::WebAccountProvider__::_1_::dtor$13 @ 0x1801CCAE0 (_Microsoft--Diagnostics--Utils--Os--GetAsyncResultsOrTimeout_winrt--Windows--Securi_ea_1801CCAE0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_bb9242432f2e53a1fd0cd77e6418ca27_::__lambda_bb9242432f2e53a1fd0cd77e6418ca27_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
