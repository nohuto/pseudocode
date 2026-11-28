/*
 * XREFs of _CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu_::_1_::dtor$0 @ 0x1802682A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
