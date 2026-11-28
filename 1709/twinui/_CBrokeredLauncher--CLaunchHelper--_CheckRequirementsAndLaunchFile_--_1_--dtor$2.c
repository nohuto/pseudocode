/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor$2 @ 0x1801AD6FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 56));
}
