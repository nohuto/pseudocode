/*
 * XREFs of _SetForceDownload_::_1_::dtor$0 @ 0x1801AB8F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SetForceDownload_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)(a2 + 96));
}
