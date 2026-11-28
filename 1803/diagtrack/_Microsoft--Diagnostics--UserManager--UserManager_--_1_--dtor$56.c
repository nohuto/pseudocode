/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$56 @ 0x18007F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor_56(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~2u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)(a2 + 64));
  }
}
