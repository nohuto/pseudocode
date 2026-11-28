/*
 * XREFs of ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAFC8
 * Callers:
 *     ??0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@456@AEBUhstring@param@6@1AEBW4WebTokenRequestPromptType@123456@@Z @ 0x1801CB100 (--0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@C.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@3@XZ @ 0x1801CBC30 (-get@-$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWe.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__winrt__YA_AUIWebTokenRequestFactory_Core_Web_Authentication_Security_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__winrt__YA_AUIWebTokenRequestFactory_Core_Web_Authentication_Security_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__winrt__YA_AUIWebTokenRequestFactory_Core_Web_Authentication_Security_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6F80 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>'::`2'::factory = 0LL;
      stru_1802D6F78.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__winrt__YA_AUIWebTokenRequestFactory_Core_Web_Authentication_Security_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::get(
    v2,
    a1);
  return a1;
}
