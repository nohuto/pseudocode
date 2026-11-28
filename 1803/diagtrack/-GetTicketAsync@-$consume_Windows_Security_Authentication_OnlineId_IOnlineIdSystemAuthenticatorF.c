/*
 * XREFs of ?GetTicketAsync@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser@UIOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@63@@Z @ 0x1800B2724
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorForUser>::GetTicketAsync(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, *a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v4);
  return a2;
}
