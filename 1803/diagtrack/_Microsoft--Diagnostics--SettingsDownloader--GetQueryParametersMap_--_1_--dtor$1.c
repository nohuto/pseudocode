/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$1 @ 0x1800C5F25
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 64));
  }
}
