/*
 * XREFs of _lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_ @ 0x180380478
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1803802A4 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop_IVirtualDesktop__::_1_::dtor$3 @ 0x1803803C0 (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop_IVirtualDesktop__--_1_--dtor$3.c)
 *     ??_E?$CTaskWrapper@V_lambda_37c6abc8857c5947f878f8efaef0a428_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180380740 (--_E-$CTaskWrapper@V_lambda_37c6abc8857c5947f878f8efaef0a428_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
