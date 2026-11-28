/*
 * XREFs of _lambda_fb90c938d28c789bcc479d4e87729d2a_::__lambda_fb90c938d28c789bcc479d4e87729d2a_ @ 0x1803804A4
 * Callers:
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop__::_1_::dtor$2 @ 0x180380296 (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop__--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_fb90c938d28c789bcc479d4e87729d2a_::__lambda_fb90c938d28c789bcc479d4e87729d2a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
