/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x18022AED4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180028FE0 (std--_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt--Windows--_ea_180028FE0.c)
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180029070 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--_ea_180029070.c)
 * Callees:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f__&___ptr64_ @ 0x18022A5AC (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Cor_ea_18022A5AC.c)
 */

__int64 __fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f______ptr64_(
    a1,
    a1,
    v5);
  return a1;
}
