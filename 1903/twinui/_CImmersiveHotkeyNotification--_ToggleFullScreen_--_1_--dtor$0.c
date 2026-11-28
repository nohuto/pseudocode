/*
 * XREFs of _CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor$0 @ 0x180268954
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 14);
}
