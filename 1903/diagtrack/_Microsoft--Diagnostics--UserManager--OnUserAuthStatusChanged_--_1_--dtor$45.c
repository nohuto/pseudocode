/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$45 @ 0x180087206
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180050420 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor_45(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~0x20u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)(a2 + 80));
  }
}
