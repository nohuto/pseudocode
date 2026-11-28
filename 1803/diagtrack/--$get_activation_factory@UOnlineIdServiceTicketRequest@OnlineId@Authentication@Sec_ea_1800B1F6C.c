/*
 * XREFs of ??$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@XZ @ 0x1800B1F6C
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B28FC (-get@-$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Window.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__winrt__YA_AUIOnlineIdServiceTicketRequestFactory_OnlineId_Authentication_Security_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__winrt__YA_AUIOnlineIdServiceTicketRequestFactory_OnlineId_Authentication_Security_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__winrt__YA_AUIOnlineIdServiceTicketRequestFactory_OnlineId_Authentication_Security_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6EC8 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>'::`2'::factory = 0LL;
      stru_1802D6EC0.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UOnlineIdServiceTicketRequest_OnlineId_Authentication_Security_Windows_winrt__UIOnlineIdServiceTicketRequestFactory_23456__winrt__YA_AUIOnlineIdServiceTicketRequestFactory_OnlineId_Authentication_Security_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::get(
    v2,
    a1);
  return a1;
}
