/*
 * XREFs of ??$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@XZ @ 0x1801CCBB8
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@3@XZ @ 0x1801CE278 (-get@-$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@win.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UTokenBrokerInternal_Web_Authentication_Security_Internal_Windows_winrt__UITokenBrokerInternalStatics_234567__winrt__YA_AUITokenBrokerInternalStatics_Web_Authentication_Security_Internal_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UTokenBrokerInternal_Web_Authentication_Security_Internal_Windows_winrt__UITokenBrokerInternalStatics_234567__winrt__YA_AUITokenBrokerInternalStatics_Web_Authentication_Security_Internal_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UTokenBrokerInternal_Web_Authentication_Security_Internal_Windows_winrt__UITokenBrokerInternalStatics_234567__winrt__YA_AUITokenBrokerInternalStatics_Web_Authentication_Security_Internal_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6F98 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>'::`2'::factory = 0LL;
      stru_1802D6F90.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UTokenBrokerInternal_Web_Authentication_Security_Internal_Windows_winrt__UITokenBrokerInternalStatics_234567__winrt__YA_AUITokenBrokerInternalStatics_Web_Authentication_Security_Internal_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::get(
    v2,
    a1);
  return a1;
}
