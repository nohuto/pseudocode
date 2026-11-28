/*
 * XREFs of _winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory_winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory_::GetClientAttributesFromList_::_1_::dtor$0 @ 0x18018247D
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180050420 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory_winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory_::GetClientAttributesFromList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 72));
  }
}
