/*
 * XREFs of _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x18036A6B9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::GetThemeColorsForShellItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 128));
}
