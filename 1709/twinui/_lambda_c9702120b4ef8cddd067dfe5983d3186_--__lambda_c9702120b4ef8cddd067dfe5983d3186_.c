/*
 * XREFs of _lambda_c9702120b4ef8cddd067dfe5983d3186_::__lambda_c9702120b4ef8cddd067dfe5983d3186_ @ 0x18044463C
 * Callers:
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop__::_1_::dtor$2 @ 0x1804444F5 (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop__--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_c9702120b4ef8cddd067dfe5983d3186_::__lambda_c9702120b4ef8cddd067dfe5983d3186_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)(a1 + 8));
}
