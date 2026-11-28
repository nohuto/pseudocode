/*
 * XREFs of _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop__::_1_::dtor$1 @ 0x1804444E9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop__::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 6);
}
