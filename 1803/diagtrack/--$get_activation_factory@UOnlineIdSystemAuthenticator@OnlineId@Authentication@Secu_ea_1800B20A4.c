/*
 * XREFs of ??$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@XZ @ 0x1800B20A4
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2A0C (-get@-$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UOnlineIdSystemAuthenticator_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdSystemAuthenticatorStatics_23456__winrt__YA_AUIOnlineIdSystemAuthenticatorStatics_OnlineId_Authentication_Security_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UOnlineIdSystemAuthenticator_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdSystemAuthenticatorStatics_23456__winrt__YA_AUIOnlineIdSystemAuthenticatorStatics_OnlineId_Authentication_Security_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UOnlineIdSystemAuthenticator_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdSystemAuthenticatorStatics_23456__winrt__YA_AUIOnlineIdSystemAuthenticatorStatics_OnlineId_Authentication_Security_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6EB0 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>'::`2'::factory = 0LL;
      stru_1802D6EA8.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UOnlineIdSystemAuthenticator_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdSystemAuthenticatorStatics_23456__winrt__YA_AUIOnlineIdSystemAuthenticatorStatics_OnlineId_Authentication_Security_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::get(
    v2,
    a1);
  return a1;
}
