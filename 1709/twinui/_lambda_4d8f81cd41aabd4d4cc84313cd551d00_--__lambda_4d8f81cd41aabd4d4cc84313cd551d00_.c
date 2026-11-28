/*
 * XREFs of _lambda_4d8f81cd41aabd4d4cc84313cd551d00_::__lambda_4d8f81cd41aabd4d4cc84313cd551d00_ @ 0x180161DDC
 * Callers:
 *     _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$2 @ 0x180110F98 (_CVirtualDesktopNotifications--_QueueNotification_IApplicationView__--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_4d8f81cd41aabd4d4cc84313cd551d00_::__lambda_4d8f81cd41aabd4d4cc84313cd551d00_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)(a1 + 8));
}
