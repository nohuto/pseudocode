/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning_::_1_::dtor$2 @ 0x1801B10E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 200));
}
