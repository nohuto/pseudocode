/*
 * XREFs of _CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow_::_1_::dtor$0 @ 0x180267A73
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
