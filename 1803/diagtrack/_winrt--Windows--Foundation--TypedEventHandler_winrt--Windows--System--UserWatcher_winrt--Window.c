/*
 * XREFs of _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs_::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs__Microsoft::Diagnostics::UserManager_long_(__cdecl_Microsoft::Diagnostics::UserManager::_)(winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs)___ptr64__::_1_::dtor$3 @ 0x18007CF04
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800B22A8 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs_::TypedEventHandler_winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs__Microsoft::Diagnostics::UserManager_long____cdecl_Microsoft::Diagnostics::UserManager::___winrt::Windows::System::UserWatcher_winrt::Windows::System::UserChangedEventArgs____ptr64__::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 80));
  }
}
