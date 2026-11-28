/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180022330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18008375C (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180246CA8 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF

  winrt::param::hstring::hstring(string, **(PCWSTR **)(a1 + 16));
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    *(_QWORD *)(a1 + 8) + 8LL,
    string);
  return a2;
}
