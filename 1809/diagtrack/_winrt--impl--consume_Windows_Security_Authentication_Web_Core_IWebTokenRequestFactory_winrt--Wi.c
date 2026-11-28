/*
 * XREFs of _winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory_::CreateWithPromptType_::_1_::dtor$0 @ 0x1802298E9
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005F4F0 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory_::CreateWithPromptType_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 104));
  }
}
