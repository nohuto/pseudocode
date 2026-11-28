/*
 * XREFs of _VirtualDesktopAnimationSyncNotifications::BeginAnimatedSwitch_::_1_::dtor$0 @ 0x18044B1AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopAnimationSyncNotifications::BeginAnimatedSwitch_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 6);
}
