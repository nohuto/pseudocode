/*
 * XREFs of _VirtualDesktopTabletModeNotificationListener::TabletModeChanged_::_1_::dtor$1 @ 0x18044A83C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopTabletModeNotificationListener::TabletModeChanged_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 12);
}
