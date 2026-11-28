/*
 * XREFs of _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$0 @ 0x180075FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(void **)(a2 + 240));
}
