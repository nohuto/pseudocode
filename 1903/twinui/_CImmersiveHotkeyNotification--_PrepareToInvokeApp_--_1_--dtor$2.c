/*
 * XREFs of _CImmersiveHotkeyNotification::_PrepareToInvokeApp_::_1_::dtor$2 @ 0x180267DA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
