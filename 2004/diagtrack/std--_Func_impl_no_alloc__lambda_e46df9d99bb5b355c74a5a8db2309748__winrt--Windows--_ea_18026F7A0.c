/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x18026F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x18012D728 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x1801426C0 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call(
        __int64 a1,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2)
{
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF

  winrt::param::hstring::hstring(string, **(PCWSTR **)(a1 + 16));
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    (const struct winrt::param::hstring *)(*(_QWORD *)(a1 + 8) + 8LL),
    (__int64)string);
  return a2;
}
