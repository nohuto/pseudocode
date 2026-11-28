/*
 * XREFs of _winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::GetDefaultSignInAccountAsync_::_1_::dtor$0 @ 0x1801CD83F
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::GetDefaultSignInAccountAsync_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 72));
  }
}
