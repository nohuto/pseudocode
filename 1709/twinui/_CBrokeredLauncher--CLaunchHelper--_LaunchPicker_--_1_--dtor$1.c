/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_LaunchPicker_::_1_::dtor$1 @ 0x1801B0A0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchPicker_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 48));
}
