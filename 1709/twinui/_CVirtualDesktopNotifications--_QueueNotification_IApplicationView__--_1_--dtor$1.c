/*
 * XREFs of _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$1 @ 0x180110F8C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 11);
}
