/*
 * XREFs of _winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_cd429d19dda7ccb82be77668aeaf4824____::_1_::dtor$0 @ 0x1800B21B3
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_cd429d19dda7ccb82be77668aeaf4824____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 64));
  }
}
