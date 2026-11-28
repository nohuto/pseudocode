/*
 * XREFs of _winrt::impl::consume_IVectorView_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse__winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse_::GetAt_::_1_::dtor$0 @ 0x180249949
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005A314 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_IVectorView_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse__winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse_::GetAt_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 72));
  }
}
