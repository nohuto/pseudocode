/*
 * XREFs of ??$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAE90
 * Callers:
 *     ?GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@67@AEBUWebTokenRequest@234567@AEBUWebAccount@Credentials@567@@Z @ 0x1801CB944 (-GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@win.c)
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1801CCE58 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1801CD28C (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@3@XZ @ 0x1801CBB20 (-get@-$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Window.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__winrt__YA_AUIWebAuthenticationCoreManagerStatics_Core_Web_Authentication_Security_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__winrt__YA_AUIWebAuthenticationCoreManagerStatics_Core_Web_Authentication_Security_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__winrt__YA_AUIWebAuthenticationCoreManagerStatics_Core_Web_Authentication_Security_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6B78 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>'::`2'::factory = 0LL;
      stru_1802D6B70.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__winrt__YA_AUIWebAuthenticationCoreManagerStatics_Core_Web_Authentication_Security_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::get(
    v2,
    a1);
  return a1;
}
