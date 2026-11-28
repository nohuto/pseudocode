/*
 * XREFs of _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x180382549
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::ProtectFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 88));
}
